#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

#define N 3

int main(int argc, char *argv[]) {
    int i, pidl, pid2;
    for (i=0; i<N; i++) {
        pidl = fork();
        if (pidl == 0) {
            break;
        }
    }
    printf("Bonjour\n");
    return 0;
}
