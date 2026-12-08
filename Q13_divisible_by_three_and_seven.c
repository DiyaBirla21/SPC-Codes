#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%s\n", (n % 3 == 0 && n % 7 == 0) ?
                   "Divisible by both 3 and 7" : "Not divisible by both 3 and 7");
    return 0;
}
