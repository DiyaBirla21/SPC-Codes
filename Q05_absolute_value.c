#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Absolute value = %d\n", (n < 0) ? -n : n);
    return 0;
}
