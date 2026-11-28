#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <time.h>
#include <sys/wait.h> //waitpid

int sum = 0;
pid_t son_pid = 0;

void sonInterceptor(int sig){
  printf("Sum : %d\n", sum);
  exit(sig);
}

void fatherInterceptor(int sig){
	(void)sig;
  kill(son_pid, SIGINT);
  waitpid(son_pid, NULL, 0);
  exit(0);
}

int main(void){
  pid_t pid = fork();

  if (pid < 0){
    perror("fork");
    exit(EXIT_FAILURE);
  }

  if (pid == 0){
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
    son_pid = pid;

    struct sigaction action;
    action.sa_handler = fatherInterceptor;
    sigaction(SIGINT, &action, NULL);

    while(1){
      pause();
    }
  }
  return 0;
}
