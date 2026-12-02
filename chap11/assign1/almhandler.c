#include <stdio.h>
#include <unistd.h>
#include <signal.h>

typedef void (*handler_t)(int);

handler_t signal(int signo, handler_t handler)
{
    struct sigaction act = {0};
    struct sigaction oldact;

    act.sa_handler = handler;
    sigemptyset(&act.sa_mask);
    act.sa_flags = SA_RESTART;

    if (sigaction(signo, &act, &oldact) == -1)
        return SIG_ERR;

    return oldact.sa_handler;
}

void alarmHandler(int signo)
{
    (void)signo;
    write(STDOUT_FILENO, "Wake up\n", 8);
    _exit(0);
}

int main(void)
{
    int i = 1;

    if (signal(SIGALRM, alarmHandler) == SIG_ERR) {
        perror("signal");
        return 1;
    }

    alarm(5);

    while (1) {
        sleep(1);
        printf("%d second\n", i++);
    }

    return 0;
}
