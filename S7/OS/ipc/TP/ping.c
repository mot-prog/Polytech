#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <time.h>
#include <unistd.h>

#define MSG_KEY (key_t)1000
#define MSG_LENGTH 20

typedef struct {
  long type;
  char text[MSG_LENGTH];
} Msg;

int main() {
  int msgid;
  Msg message;
  struct timespec start, end;
  if ((msgid = msgget(MSG_KEY, 0)) == -1) {
    perror("msgget");
    exit(1);
  }

  message.type = 1;
  strcpy(message.text, "ping\n");
  msgsnd(msgid, &message, MSG_LENGTH, 0);
  clock_gettime(CLOCK_MONOTONIC, &start);
  msgrcv(msgid, &message, MSG_LENGTH, 2, 0);
  clock_gettime(CLOCK_MONOTONIC, &end);
  /* Calcul du temps écoulé en microsecondes (µs) */
  long elapsed_us = (end.tv_sec - start.tv_sec) * 1000000L +
                    (end.tv_nsec - start.tv_nsec) / 1000L;

  /* Conversion en millisecondes pour un affichage lisible */
  double elapsed_ms = elapsed_us / 1000.0;

  printf("Type 2 : %s%ld µs (%.3f ms)\n", message.text, elapsed_us, elapsed_ms);
  return 0;
}
