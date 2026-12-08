#include <stdio.h>
int main(void) {
    int a, b, c, d;
    int m1, m2, greatest;
    printf("Enter four integers: ");
    scanf("%d%d%d%d", &a, &b, &c, &d);
    m1 = (a > b) ? a : b;
    m2 = (c > d) ? c : d;
    greatest = (m1 > m2) ? m1 : m2;
    printf("Greatest = %d\n", greatest);
    return 0;
}
