#include "common.h"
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

int main() {
  int op, msgid, clientid, msg_length;
  msg_length = sizeof(Msg) - sizeof(long);
  Msg msg;
  msg.key = getpid();
  key_t server_key = ftok(SERVER_KEY_PATH, SERVER_PROJ_ID);
  if ((clientid = msgget(msg.key, IPC_CREAT | IPC_EXCL | 0666)) == -1) {
    perror("msgget client");
    exit(1);
  }
  if ((msgid = msgget(server_key, 0)) == -1) {
    perror("msgget server");
    exit(2);
  }
  printf("Select nb1 : ");
  scanf("%d", &(msg.nb1));
  printf("Select nb2 : ");
  scanf("%d", &(msg.nb2));
  do {
    printf("Select operation ( (1)Addition (2)Multiplication ) : ");
    scanf("%d", &op);
  } while (op != 1 && op != 2);

  strcpy(msg.text, "sending request to the server");

  if (op == 1) {
    msg.type = 10;
    msgsnd(msgid, &msg, msg_length, 0);
  } else {
    msg.type = 20;
    msgsnd(msgid, &msg, msg_length, 0);
  }

  if (msgrcv(clientid, &msg, msg_length, 30, 0) == -1) {
    perror("msgrcv");
    exit(3);
  }
  printf("%s of %d and %d : %d\n", msg.text, msg.nb1, msg.nb2, msg.res);
  msgctl(clientid, IPC_RMID, NULL);
  return 0;
}

// for i in {1..20}; do
//     printf "10\n20\n1\n" | ./client1.o &
// done
// wait
