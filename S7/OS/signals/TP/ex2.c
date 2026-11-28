#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

void intercepteur1(int sig)
{
	printf("\nINTERRUPTION SIGINT\n");
	exit(sig);
}

void intercepteur2(int sig)
{
	printf("\nINTERRUPTION SIGQUIT\n");
	exit(sig);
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

//pkill -SIGINT ex2
//pkill -SIGQUIT ex2
