#include <stdio.h>

int main(void)
{
    short s = 100;
    unsigned short us = 60000;
    int i = 100000;
    unsigned int ui = 4000000000U;
    long l = 1234567890L;
    long long ll = 123456789012345LL;
    float f = 3.14f;
    double d = 3.141592653589;
    long double ld = 3.14159265358979L;
    char c = 'X';

    printf("char: %zu bytes\n", sizeof(c));
    printf("short: %zu bytes\n", sizeof(s));
    printf("unsigned short: %zu bytes\n", sizeof(us));
    printf("int: %zu bytes\n", sizeof(i));
    printf("unsigned int: %zu bytes\n", sizeof(ui));
    printf("long: %zu bytes\n", sizeof(l));
    printf("long long: %zu bytes\n", sizeof(ll));
    printf("float: %zu bytes\n", sizeof(f));
    printf("double: %zu bytes\n", sizeof(d));
    printf("long double: %zu bytes\n", sizeof(ld));

    printf("\nSum = %d\n", i + (int)s);
    printf("Difference = %d\n", i - (int)s);
    printf("Product = %lld\n", (long long)i * l);
    printf("Quotient = %.4f\n", f / 2);
    printf("Remainder = %d\n", i % 7);
    return 0;
}
