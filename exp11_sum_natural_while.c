#include <stdio.h>

int main(void)
{
    int n, i = 1;
    long sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %ld\n", n, sum);
    return 0;
}
