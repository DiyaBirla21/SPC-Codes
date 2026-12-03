#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha((unsigned char)ch)) {
        switch (tolower((unsigned char)ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel\n", ch);
                break;
            default:
                printf("%c is a consonant\n", ch);
        }
    } else {
        printf("Not an alphabet\n");
    }

    printf("Enter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is positive\n", num);
            break;
        case -1:
            printf("%d is negative\n", num);
            break;
        default:
            printf("The number is zero\n");
    }
    return 0;
}
