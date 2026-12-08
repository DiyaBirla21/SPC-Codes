#include <stdio.h>
int main(void) {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    printf("%s\n",
        (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
         ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        ? "Vowel" : ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
        ? "Consonant" : "Not an alphabet");
    return 0;
}
