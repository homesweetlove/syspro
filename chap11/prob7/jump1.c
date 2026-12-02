#include <stdio.h>
#include <setjmp.h>

jmp_buf env;

void error(void)
{
    printf("Error\n");
    longjmp(env, 1);
}

int main(void)
{
    if (setjmp(env) == 0) {
        printf("First pass\n");
        error();
    }
    else {
        printf("Exception handling after return due to error\n");
    }

    return 0;
}
