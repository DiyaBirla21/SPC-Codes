#include <stdio.h>
int main(void) {
    int a, b, c, d;
    int m1, m2, smallest;
    printf("Enter four integers: ");
    scanf("%d%d%d%d", &a, &b, &c, &d);
    m1 = (a < b) ? a : b;
    m2 = (c < d) ? c : d;
    smallest = (m1 < m2) ? m1 : m2;
    printf("Smallest = %d\n", smallest);
    return 0;
}
