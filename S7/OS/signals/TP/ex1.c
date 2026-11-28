#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

#ifndef MSG
#define MSG "\npas de message\n"
#endif

void intercepteur(int sig)
{
	printf(MSG);
	exit(sig);
}

int main(void){
	struct sigaction action;
	action.sa_handler = intercepteur;
	sigaction(SIGINT, &action, NULL);
	while(1)
		sleep(1);
	return 0;
}
