#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>
#include <fcntl.h>
#include <string.h>

void handler(int sig) {}

int main() {
    int tube1[2], tube2[2];
    pid_t p1, p2, p3;

    pipe(tube1);
    pipe(tube2);
    signal(SIGUSR1, handler);

    if ((p1 = fork()) == 0) {
        close(tube1[0]);
        close(tube2[0]); close(tube2[1]);
        char *msg = "pate a pizza";
        write(tube1[1], msg, strlen(msg)+1);
        close(tube1[1]);
        exit(0);
    }

    if ((p2 = fork()) == 0) {
        close(tube1[1]);
        close(tube2[0]);
        char buffer[50];
        read(tube1[0], buffer, sizeof(buffer));
        close(tube1[0]);
        char *msg = "sauce tomate";
        write(tube2[1], msg, strlen(msg)+1);
        close(tube2[1]);
        exit(0);
    }

    if ((p3 = fork()) == 0) {
        close(tube1[0]); close(tube1[1]);
        close(tube2[1]);
        char buffer[50];
        read(tube2[0], buffer, sizeof(buffer));
        close(tube2[0]);
        printf("fromage\n");
        fflush(stdout);
        kill(getppid(), SIGUSR1);
        exit(0);
    }

    close(tube1[0]); close(tube1[1]);
    close(tube2[0]); close(tube2[1]);

    int fd = open("/tmp/tortues", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    dup2(fd, STDOUT_FILENO);
    close(fd);

    pause();

    printf("Cowabunga\n");
    
    wait(NULL); wait(NULL); wait(NULL);
    return 0;
}
