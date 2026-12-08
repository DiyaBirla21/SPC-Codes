#include <stdio.h>
int main(void) {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("%s\n", (age >= 18) ? "Eligible" : "Not Eligible");
    return 0;
}
