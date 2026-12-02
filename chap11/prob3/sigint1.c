#include <stdio.h>
#include <unistd.h>
#include <signal.h>

volatile sig_atomic_t sig = 0;

void intHandler(int signo)
{
    sig = signo;
}

int main(void)
{
    signal(SIGINT, intHandler);

    while (sig == 0)
        sleep(1);

    printf("Interrupt signal\n");
    printf("signal number : %d\n", (int)sig);

    return 0;
}
