#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%s\n", (n >= -99 && n <= -10) || (n >= 10 && n <= 99)
                   ? "Two-digit number" : "Not a two-digit number");
    return 0;
}
