#include <stdio.h>
int main(void) {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    printf("%s\n", (ch >= 'A' && ch <= 'Z') ? "Uppercase" :
                   (ch >= 'a' && ch <= 'z') ? "Lowercase" : "Not an alphabet");
    return 0;
}
