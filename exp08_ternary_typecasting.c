#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    int i = 65;
    float f = 7.89f;
    char ch = 'a';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("\nint to float: %.2f\n", (float)i);
    printf("int to char: %c\n", (char)i);
    printf("float to int: %d\n", (int)f);
    printf("float to char: %c\n", (char)(int)f);
    printf("char to int: %d\n", (int)ch);
    printf("char to float: %.2f\n", (float)ch);
    printf("int division: %d\n", 7 / 2);
    printf("cast division: %.2f\n", (float)7 / 2);
    return 0;
}
