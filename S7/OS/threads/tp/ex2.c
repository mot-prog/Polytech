#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <pthread.h>
//#include<unistd.h>

typedef struct {
    int a;
    int b;
} AddArgs;

typedef struct {
    float a;
    float b;
} MulArgs;

void *add(void *arg) {
    //sleep(10);
    AddArgs *operands = (AddArgs *)arg;
    int res = operands->a + operands->b;
    printf("%d + %d = %d\n", operands->a, operands->b, res);
    pthread_exit(NULL);
}

void *mul(void *arg) {
    MulArgs *operands = (MulArgs *)arg;
    float res = operands->a * operands->b;
    printf("%.2f * %.2f = %.2f\n", operands->a, operands->b, res);
    pthread_exit(NULL);
}

void interrupt(int sig) {
    (void)sig;
    printf("\nINTERRUPT BY SIGINT\n");
    exit(0);
}

int main(void) {
    struct sigaction action;
    action.sa_handler = interrupt;
    sigaction(SIGINT, &action, NULL);

    while (1) {
        int op;
        printf("\n1) addition / 2) multiplication : ");
        scanf("%d", &op);

        pthread_t tid;

        if (op == 1) {
            AddArgs args;
            printf("Choose i1 : ");
            scanf("%d", &args.a);
            printf("Choose i2 : ");
            scanf("%d", &args.b);

            pthread_create(&tid, NULL, add, (void *)&args);
            /* Attente de la fin du calcul avant le tour de boucle suivant */
            pthread_join(tid, NULL);
        } else if (op == 2) {
            MulArgs args;
            printf("Choose f1 : ");
            scanf("%f", &args.a);
            printf("Choose f2 : ");
            scanf("%f", &args.b);

            pthread_create(&tid, NULL, mul, (void *)&args);
            pthread_join(tid, NULL);
        } else {
            printf("Invalid choice. Choose 1 or 2\n");
        }
    }

    return 0;
}
