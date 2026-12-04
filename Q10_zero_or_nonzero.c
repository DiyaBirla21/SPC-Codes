#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%s\n", (n == 0) ? "Zero" : "Non-zero");
    return 0;
}
