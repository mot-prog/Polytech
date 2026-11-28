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

int main() {
  int op, msgid, msg_length;
  msg_length = sizeof(Msg) - sizeof(long);
  Msg msg;
  if ((msgid = msgget(KEY, 0)) == -1) {
    perror("msgget");
    exit(1);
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

  if (msgrcv(msgid, &msg, msg_length, 30, 0) == -1) {
    perror("msgrcv");
    exit(2);
  }
  printf("%s of %d and %d : %d", msg.text, msg.nb1, msg.nb2, msg.res);
  return 0;
}
