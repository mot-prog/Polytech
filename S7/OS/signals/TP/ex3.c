#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

void intercepteur1(int sig)
{
	(void)sig;
	printf("\nINTERRUPTION SIGINT\n");
	for(int i=0; i<10; i++){
		sleep(1);
		printf("%d\n", i+1);	
	}
}

void intercepteur2(int sig)
{
	(void)sig;
	printf("\nINTERRUPTION SIGQUIT REJECTED!\n");
}
int main(void){
	struct sigaction action1;
	struct sigaction action2;
	action1.sa_handler = intercepteur1;
	action2.sa_handler = intercepteur2;
	sigaction(SIGINT, &action1, NULL);
	sigaction(SIGQUIT, &action2, NULL);
	while(1)
		sleep(1);
	return 0;
}
