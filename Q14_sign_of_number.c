#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%s\n", (n > 0) ? "+" : (n < 0) ? "-" : "0");
    return 0;
}
