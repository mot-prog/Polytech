#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <unistd.h>

#define MSG_KEY (key_t)1000
#define MSG_LENGTH 20

typedef struct {
  long type;
  char text[MSG_LENGTH];
} Msg;

int msgid = -1;
void interceptor(int sig) {
  printf("INTERRUPT BY SIGINT\n");
  msgctl(msgid, IPC_RMID, NULL);
  exit(sig);
}
int main() {
  Msg message;
  struct sigaction action;
  action.sa_handler = interceptor;
  sigaction(SIGINT, &action, NULL);

  if ((msgid = msgget(MSG_KEY, IPC_CREAT | IPC_EXCL | 0666)) == -1) {
    perror("msgget");
    exit(1);
  }

  while (1) {
    msgrcv(msgid, &message, MSG_LENGTH, 1, 0);
    printf("type 1 : %s\n", message.text);
    message.type = 2;
    strcpy(message.text, "pong\n");
    msgsnd(msgid, &message, MSG_LENGTH, 0);
  }
  return 0;
}
