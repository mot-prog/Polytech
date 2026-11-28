#include <stdio.h>
#include <pthread.h>

void *hello(void * arg) {
	int status;
	int num = * (int *)arg;
	printf("hello de thread %d\n", num);
	pthread_exit((void *)&status);
}

int main() {
	pthread_t tid1, tid2;
	int arg1=1, arg2=2;
	pthread_create(&tid1, NULL, hello, (void *) &arg1);
	pthread_create(&tid2, NULL, hello, (void *) &arg2);
	printf("j'attends la fin de tid1 et tid2\n");
	pthread_join(tid1, NULL);
	printf("tid1 est terminé\n");
	pthread_join(tid2, NULL);
	printf("fin du programme principal");
	return 0;
}
