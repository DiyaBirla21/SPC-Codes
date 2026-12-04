#include <stdio.h>
int main(void) {
    float marks;
    printf("Enter marks: ");
    scanf("%f", &marks);
    printf("%s\n", (marks >= 35) ? "Pass" : "Fail");
    return 0;
}
