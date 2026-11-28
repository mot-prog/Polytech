#include <stdio.h>
#include <pthread.h>

int global=0;

void *add(void*){
  int status;
  global += 500;
  printf("adding +500 to global. Global = %d\n", global);
  pthread_exit((void *)&status);
}
void *divide(void*){
  int status;
  global /= 2;
  printf("Divide global by 2. Global = %d\n", global);
  pthread_exit((void *)&status);
}

int main(){
  printf("global = %d\n", global);
  pthread_t tid1, tid2;
  pthread_create(&tid1, NULL, add, NULL);
  pthread_create(&tid2, NULL, divide, NULL);
  printf("waiting for the end of tid1 and tid2. global = %d\n", global);
  pthread_join(tid1, NULL);
  printf("tid1 is done\n");
  pthread_join(tid2, NULL);
  printf("End of main, global = %d\n", global);
  return 0;
}
