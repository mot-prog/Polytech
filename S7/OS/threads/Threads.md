
Programation monothreadé : un seul point d'execution dans le programme.
Prog multithreadé : un pt d'éxecution dans chaque thread.


Dans un thread, il y a un compteur ordinal, et un partage de donné. Le flux dans un process est bien plus rapide que d'un process à un autre.

example:
un PNJ dans un jeu est un thread à lui seul. 

`<pthread.h>` : pthread_*object*  t
`TID` : num de process

`void*` : pointeur de type indéterminé. Fonction la plus générique. On pointe sur tout. Pointeur de n'import que ltype.

`pthread_exit :` On arrête le process -> on arrête donc tout les autre threads. (*arrêt d'urgence*).

>[!example] Thread
>```c
>#include <stdio.h>
>#include <pthread.h>
>void *hello(void * arg) {
>	int status;
>	int num = * (int *)arg;
>	printf("hello de thread %d\n", num);
>	pthread_exit((void *)&status);
}
>
>main() {
>	pthread_t tid1, tid2;
>	int arg1=1, arg2=2;
>	pthread_create(&tid1, NULL, hello, (void *) &arg1);
>	pthread_create(&tid2, NULL, hello, (void *) &arg2);
>	printf("j'attends la fin de tid1 et tid2\n");
>	pthread_join(tid1, NULL);
>	printf("tid1 est terminé\n");
>	pthread_join(tid2, NULL);
>	printf("fin du programme principal");
}
>```
![[Pasted image 20261005091819.png]]

>[!success] Result
>```
>hello de thread 1  
j'attends la fin de tid1 et tid2  
hello de thread 2  
tid1 est terminé  
fin du programme principal
>```

