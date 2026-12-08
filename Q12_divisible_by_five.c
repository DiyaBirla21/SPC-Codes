#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%s\n", (n % 5 == 0) ? "Divisible by 5" : "Not divisible by 5");
    return 0;
}
