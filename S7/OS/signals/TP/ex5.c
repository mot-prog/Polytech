#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <time.h>
#include <sys/wait.h> //waitpid

int sum = 0;
pid_t son_pid = 0;
int fd[2]; //file descriptor

void sonInterceptor(int sig){
  printf("Sum : %d\n", sum);
  write(fd[1], &sum, sizeof(int));
  exit(sig);
}

void fatherInterceptor(int sig){
	(void)sig;
  kill(son_pid, SIGINT);
  waitpid(son_pid, NULL, 0);
  int total;
  read(fd[0], &total, sizeof(int));
  printf("Total : %d\n", total);
  exit(0);
}

int main(void){

  if(pipe(fd) !=0){
    perror("Error when created the pipe");
    exit(1);
  }

  pid_t pid = fork();

  if (pid < 0){//pipe() is executed and sends fd[] to the kernel which write the 2 descriptors *read* and *write* (see man -7 pipe)
    perror("fork");
    exit(EXIT_FAILURE);
  }

  if (pid == 0){
    close(fd[0]); // we close the read before writting entry (good pratice)
    struct sigaction action;
    action.sa_handler = sonInterceptor;
    sigaction(SIGINT, &action, NULL);

    srand(time(NULL)); //Initialisation of the rand()
    while(1){
      sum += rand() % 11;
      sleep(1);
    }
  }
  else if (pid > 0){
    close(fd[1]); // we close the write before reading entry (good pratice)
    son_pid = pid;

    struct sigaction action;
    action.sa_handler = fatherInterceptor;
    sigaction(SIGINT, &action, NULL);
   
    while(1) sleep(1);
  }
  return 0;
}
