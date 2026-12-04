#include <stdio.h>
int main(void) {
    int a, b, c, maximum;
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);
    return 0;
}
