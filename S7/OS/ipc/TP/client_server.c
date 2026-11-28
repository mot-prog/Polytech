#include "common.h"
#include <pthread.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <unistd.h>

#define TEXT_LENGTH 40

typedef struct {
  long type;
  char text[TEXT_LENGTH];
  int nb1;
  int nb2;
  int res;
  key_t key;
} Msg;

int msgid = -1;
void interceptor(int sig) {
  printf("\nINTERRUPT BY SIGINT");
  msgctl(msgid, IPC_RMID, NULL);
  exit(sig);
}

int msg_length = sizeof(Msg) - sizeof(long);

void *add(void *arg) {
  Msg *msg = (Msg *)arg;
  int clientid;
  sleep(2); // to analyze parallel behaviour.
  if ((clientid = msgget(msg->key, 0)) == -1) {
    perror("msgget client");
    exit(3);
  }
  printf("%d : additionning the numbers %d and %d...\n", msg->key, msg->nb1,
         msg->nb2);
  msg->type = 30;
  msg->res = msg->nb1 + msg->nb2;
  strcpy(msg->text, "addition");
  msgsnd(clientid, msg, msg_length, 0);
  free(arg);
  pthread_exit(NULL);
}

void *mul(void *arg) {
  Msg *msg = (Msg *)arg;
  int clientid;
  if ((clientid = msgget(msg->key, 0)) == -1) {
    perror("msgget client");
    exit(4);
  }
  printf("%d : multiplying the numbers %d and %d...\n", msg->key, msg->nb1,
         msg->nb2);
  msg->type = 30;
  msg->res = msg->nb1 * msg->nb2;
  strcpy(msg->text, "multiplication");
  msgsnd(clientid, msg, msg_length, 0);
  free(arg);
  pthread_exit(NULL);
}

int main() {
  Msg msg;
  struct sigaction action = {0};
  action.sa_handler = interceptor;
  sigaction(SIGINT, &action, NULL);
  pthread_t tid;
  // on génère une clef en fonction du chemin du fichiers (clef
  // unique et connu des clients))
  key_t server_key = ftok(SERVER_KEY_PATH, SERVER_PROJ_ID);

  if ((msgid = msgget(server_key, IPC_CREAT | IPC_EXCL | 0666)) == -1) {
    perror("msgget");
    exit(1);
  }

  while (1) {
    if (msgrcv(msgid, &msg, msg_length, 0, 0) == -1) {
      perror("msgrcv");
      exit(2);
    }
    if (msg.type == 10) {
      Msg *msg_alloc = malloc(sizeof(Msg));
      *msg_alloc = msg;
      pthread_create(&tid, NULL, add, msg_alloc);
      pthread_detach(tid); // eviter une fuite de ressoource : le
      // thread est éffacé de la mémoire dès l'appel de
      // pthread_exit. Ne nécessite pas pthread_join.
    } else if (msg.type == 20) {
      Msg *msg_alloc = malloc(sizeof(Msg));
      *msg_alloc = msg;
      pthread_create(&tid, NULL, mul, msg_alloc);
      pthread_detach(tid);
    }
  }
  return 0;
}
