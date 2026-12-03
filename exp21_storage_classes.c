#include <stdio.h>

int globalVar = 10;

void counter(void)
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main(void)
{
    register int r = 5;
    extern int globalVar;
    int i;

    printf("register variable: %d\n", r);
    printf("extern variable: %d\n", globalVar);

    for (i = 0; i < 3; i++)
        counter();

    globalVar += 5;
    printf("extern variable after change: %d\n", globalVar);
    return 0;
}
