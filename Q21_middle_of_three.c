#include <stdio.h>
int main(void) {
    int a, b, c, middle;
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    middle = ((a >= b && a <= c) || (a <= b && a >= c)) ? a :
             ((b >= a && b <= c) || (b <= a && b >= c)) ? b : c;
    printf("Middle value = %d\n", middle);
    return 0;
}
