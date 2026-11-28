#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <sys/types.h>

#define NB 64
#define CLE (key_t)1000
int main() {
  int shmid, *adr;
  if ((shmid = shmget(CLE, NB * sizeof(int), 0666)) == -1) {
    perror("shmget");
    exit(1);
  }
  /* attachement à une adresse non fixée */
  if ((adr = (int *)shmat(shmid, 0, SHM_RDONLY)) == (int *)(-1)) {
    perror("shmat");
    exit(2);
  }
  shmctl(shmid, IPC_RMID, NULL);
  return 0;
}
