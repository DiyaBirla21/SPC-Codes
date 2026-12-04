#include <stdio.h>
int main(void) {
    int a, b, c, minimum;
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    minimum = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    printf("Minimum = %d\n", minimum);
    return 0;
}
