#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%s\n", (n >= 10 && n <= 50) ? "Between 10 and 50" : "Outside the range");
    return 0;
}
