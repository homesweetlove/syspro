#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>

volatile sig_atomic_t child_pid = 0;

void alarmHandler(int signo)
{
    (void)signo;

    if (child_pid > 0)
        kill((pid_t)child_pid, SIGINT);
}

int main(int argc, char *argv[])
{
    pid_t pid;
    pid_t result;
    int status;
    int limit;

    if (argc < 3) {
        printf("Usage: %s time command\n", argv[0]);
        return 1;
    }

    limit = atoi(argv[1]);

    if (limit <= 0) {
        printf("Invalid time\n");
        return 1;
    }

    signal(SIGALRM, alarmHandler);

    pid = fork();

    if (pid == -1) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        execvp(argv[2], &argv[2]);
        perror("execvp");
        _exit(1);
    }

    child_pid = pid;
    alarm(limit);

    do {
        result = waitpid(pid, &status, 0);
    } while (result == -1 && errno == EINTR);

    alarm(0);
    child_pid = 0;

    if (result == -1) {
        perror("waitpid");
        return 1;
    }

    printf("[%d] child process %d exit\n",
           (int)getpid(), (int)pid);

    return 0;
}
