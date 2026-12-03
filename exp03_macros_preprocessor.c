#include <stdio.h>

#define PI 3.14159
#define MAX_SIZE 100
#define SQUARE(x) ((x) * (x))

int main(void)
{
    float radius = 5.0f;
    float area = PI * SQUARE(radius);

    printf("PI = %.5f\n", PI);
    printf("MAX_SIZE = %d\n", MAX_SIZE);
    printf("Area of circle with radius %.1f = %.2f\n", radius, area);
    return 0;
}
