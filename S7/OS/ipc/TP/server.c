#include <pthread.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

#define TEXT_LENGTH 40
#define KEY (key_t)1000

typedef struct {
  long type;
  char text[TEXT_LENGTH];
  int nb1;
  int nb2;
  int res;
} Msg;

int msgid = -1;

void interceptor(int sig) {
  printf("\nINTERRUPT BY SIGINT");
  msgctl(msgid, IPC_RMID, NULL);
  exit(sig);
}

int msg_length = sizeof(Msg) - sizeof(long);

void *add(void *arg) {
  int *nbs = (int *)arg;
  printf("additionning the numbers %d and %d...\n", nbs[0], nbs[1]);
  int res = nbs[0] + nbs[1];
  pthread_exit((void *)(intptr_t)res);
}

void *mul(void *arg) {
  int *nbs = (int *)arg;
  printf("multiplying the numbers %d and %d...\n", nbs[0], nbs[1]);
  int res = nbs[0] * nbs[1];
  pthread_exit((void *)(intptr_t)res);
}

int main() {
  Msg msg;
  int nbs[2];
  void *res_thread;
  struct sigaction action = {0};
  action.sa_handler = interceptor;
  sigaction(SIGINT, &action, NULL);
  pthread_t tid1, tid2;

  if ((msgid = msgget(KEY, IPC_CREAT | IPC_EXCL | 0666)) == -1) {
    perror("msgget");
    exit(1);
  }

  while (1) {
    if (msgrcv(msgid, &msg, msg_length, 0, 0) == -1) {
      perror("msgrcv");
      exit(2);
    }
    nbs[0] = msg.nb1;
    nbs[1] = msg.nb2;
    if (msg.type == 10) {
      pthread_create(&tid1, NULL, add, nbs);
      pthread_join(tid1, &res_thread);
      msg.res = (int)(intptr_t)res_thread;
      strcpy(msg.text, "Result of the addition");
    } else if (msg.type == 20) {
      pthread_create(&tid2, NULL, mul, nbs);
      pthread_join(tid2, &res_thread);
      msg.res = (int)(intptr_t)res_thread;
      strcpy(msg.text, "Result of the multiplication");
    }
    msg.type = 30;
    msgsnd(msgid, &msg, msg_length, 0);
  }
  return 0;
}
