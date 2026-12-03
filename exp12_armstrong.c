#include <stdio.h>

int main(void)
{
    int num, original, digit, digits = 0, temp;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    for (temp = num; temp != 0; temp /= 10)
        digits++;

    for (temp = num; temp != 0; temp /= 10) {
        int p = 1, k;
        digit = temp % 10;
        for (k = 0; k < digits; k++)
            p *= digit;
        sum += p;
    }

    if (sum == original)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is not an Armstrong number\n", original);
    return 0;
}
