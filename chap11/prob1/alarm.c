#include <stdio.h>
#include <unistd.h>
#include <signal.h>

int main(void)
{
    int i = 1;

    printf("Loop start\n");
    alarm(5);

    while (1) {
        sleep(1);
        printf("%d second\n", i++);
    }

    return 0;
}
