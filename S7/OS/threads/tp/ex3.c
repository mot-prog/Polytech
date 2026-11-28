#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <pthread.h>
#include <unistd.h>
#include <time.h>

int fd[2];
int sum = 0;

typedef struct {
    int id;
    int a;
    int b;
} WorkerArgs;

// Fonction commune aux 3 premiers threads 
void *worker(void *arg) {
    WorkerArgs *args = (WorkerArgs *)arg;

    while (1) {
        int r = rand() % 11;
        int res = args->a + args->b + r;

        printf("[Thread %d] a=%d, b=%d, rand=%d => res=%d\n", 
               args->id, args->a, args->b, r, res);

        //Écriture du résultat dans le tube 
        if (write(fd[1], &res, sizeof(int)) == -1) {
            perror("write");
            pthread_exit(NULL);
        }

        sleep(3);
    }
    pthread_exit(NULL);
}

// 4e thread : lecture et accumulation 
void *consumer(void *arg) {
    (void)arg;
    int val;

    while (read(fd[0], &val, sizeof(int)) > 0) {
        sum += val;
        printf("-> [Thread 4] Received: %d | sum: %d\n", val, sum);
    }

    pthread_exit(NULL);
}

// Gestionnaire de signal SIGINT 
void interrupt(int sig) {
    (void)sig;
    printf("\nINTERRUPT BY SIGINT\nFinal sum : %d\n", sum);
    close(fd[0]);
    close(fd[1]);
    exit(0);
}

int main(void) {
    srand(time(NULL));

    struct sigaction action = {0};
    action.sa_handler = interrupt;
    sigemptyset(&action.sa_mask);
    sigaction(SIGINT, &action, NULL);

    // Création du tube
    if (pipe(fd) != 0) {
        perror("pipe");
        exit(1);
    }

    pthread_t tid_workers[3];
    pthread_t tid_consumer;
    WorkerArgs args[3];

    // Lancement des 3 threads basés sur la même fonction
    for (int i = 0; i < 3; i++) {
        args[i].id = i + 1;
        args[i].a = 10 * (i + 1); /* Exemple de valeurs transmises */
        args[i].b = 20 * (i + 1);

        if (pthread_create(&tid_workers[i], NULL, worker, (void *)&args[i]) != 0) {
            perror("pthread_create worker");
            exit(1);
        }
    }

    // Lancement du 4e thread 
    if (pthread_create(&tid_consumer, NULL, consumer, NULL) != 0) {
        perror("pthread_create consumer");
        exit(1);
    }

    //Thread principale attend la récéption du signal.
    while (1) {
        pause();
    }

    return 0;
}
