#include <stdio.h>
#include <unistd.h>
#include <signal.h>

void intHandler(int signo)
{
    (void)signo;

    const char msg[] =
        "signal number 2\n"
        "press it again, Exit.\n";

    write(STDOUT_FILENO, msg, sizeof(msg) - 1);
}

int main(void)
{
    struct sigaction act = {0};

    act.sa_handler = intHandler;
    sigemptyset(&act.sa_mask);
    act.sa_flags = SA_RESETHAND;

    if (sigaction(SIGINT, &act, NULL) == -1) {
        perror("sigaction");
        return 1;
    }

    while (1) {
        printf("Type Ctrl-C!\n");
        sleep(1);
    }

    return 0;
}
