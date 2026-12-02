#include <stdio.h>
#include <unistd.h>
#include <signal.h>
#include <setjmp.h>

jmp_buf env;
volatile sig_atomic_t interrupted = 0;

void intHandler(int signo)
{
    (void)signo;
    interrupted = 1;
}

int main(void)
{
    signal(SIGINT, intHandler);

    if (setjmp(env) == 0) {
        printf("First pass\n");

        while (1) {
            if (interrupted) {
                printf("Interrupt\n");
                longjmp(env, 1);
            }

            printf("Loop\n");
            sleep(1);
        }
    }
    else {
        printf("Return due to interrupt\n");
    }

    return 0;
}
