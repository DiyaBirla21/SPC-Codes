#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;
    int a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("break demo: ");
    for (i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }
    printf("\n");

    printf("continue demo: ");
    for (i = 1; i <= 10; i++) {
        if (i % 2 == 0)
            continue;
        printf("%d ", i);
    }
    printf("\n");

    printf("goto demo: ");
    i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}
