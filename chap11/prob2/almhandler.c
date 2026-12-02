#include <stdio.h>
#include <unistd.h>
#include <signal.h>

void alarmHandler(int signo)
{
    (void)signo;
    write(STDOUT_FILENO, "Wake up\n", 8);
    _exit(0);
}

int main(void)
{
    int i = 1;

    signal(SIGALRM, alarmHandler);
    alarm(5);

    while (1) {
        sleep(1);
        printf("%d second\n", i++);
    }

    return 0;
}
