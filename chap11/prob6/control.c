#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/types.h>
#include <sys/wait.h>

void child(int num)
{
    int i = 1;

    while (1) {
        printf("child [%d] execute: %d\n", num, i++);
        fflush(stdout);
        sleep(1);
    }
}

int main(void)
{
    pid_t pid1, pid2;

    pid1 = fork();

    if (pid1 < 0) {
        perror("fork");
        return 1;
    }

    if (pid1 == 0) {
        child(1);
        _exit(0);
    }

    pid2 = fork();

    if (pid2 < 0) {
        perror("fork");
        kill(pid1, SIGTERM);
        waitpid(pid1, NULL, 0);
        return 1;
    }

    if (pid2 == 0) {
        child(2);
        _exit(0);
    }

    sleep(2);

    kill(pid1, SIGSTOP);
    sleep(2);

    kill(pid1, SIGCONT);
    sleep(3);

    kill(pid2, SIGSTOP);
    sleep(2);

    kill(pid2, SIGCONT);
    sleep(2);

    kill(pid1, SIGTERM);
    kill(pid2, SIGTERM);

    waitpid(pid1, NULL, 0);
    waitpid(pid2, NULL, 0);

    return 0;
}
