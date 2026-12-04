#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    printf("Smaller = %d\n", (a < b) ? a : b);
    return 0;
}
