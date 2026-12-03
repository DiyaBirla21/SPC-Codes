#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, r;

    printf("Arithmetic Operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational Operators\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical Operators\n");
    printf("(a > 5 && b > 5) : %d\n", (a > 5 && b > 5));
    printf("(a > 5 || b > 5) : %d\n", (a > 5 || b > 5));
    printf("!(a > 5)         : %d\n", !(a > 5));

    printf("\nAssignment Operators\n");
    r = a;
    r += b;
    printf("r += b : %d\n", r);
    r -= b;
    printf("r -= b : %d\n", r);
    r *= b;
    printf("r *= b : %d\n", r);
    r /= b;
    printf("r /= b : %d\n", r);
    r %= b;
    printf("r %%= b : %d\n", r);

    printf("\nIncrement and Decrement\n");
    r = a;
    printf("r++ : %d\n", r++);
    printf("r   : %d\n", r);
    printf("++r : %d\n", ++r);
    printf("r-- : %d\n", r--);
    printf("--r : %d\n", --r);

    printf("\nBitwise Operators\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
