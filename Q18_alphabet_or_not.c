#include <stdio.h>
int main(void) {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("%s\n", ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
                   ? "Alphabet" : "Not an alphabet");
    return 0;
}
