#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex a, struct Complex b)
{
    struct Complex r;
    r.real = a.real + b.real;
    r.imag = a.imag + b.imag;
    return r;
}

int main(void)
{
    struct Complex c1, c2, result;

    printf("Enter real and imaginary parts of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = add(c1, c2);

    if (result.imag >= 0)
        printf("Sum = %.2f + %.2fi\n", result.real, result.imag);
    else
        printf("Sum = %.2f - %.2fi\n", result.real, -result.imag);
    return 0;
}
