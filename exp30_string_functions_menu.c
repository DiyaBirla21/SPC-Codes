#include <stdio.h>
#include <string.h>

int main(void)
{
    char s1[100], s2[100], temp[200];
    int choice;

    do {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%99s", s1);
                printf("Enter second string: ");
                scanf("%99s", s2);
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string = %s\n", temp);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%99s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%99s", s1);
                printf("Enter second string: ");
                scanf("%99s", s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5: {
                int i, j;
                char t;
                printf("Enter a string: ");
                scanf("%99s", s1);
                for (i = 0, j = (int)strlen(s1) - 1; i < j; i++, j--) {
                    t = s1[i];
                    s1[i] = s1[j];
                    s1[j] = t;
                }
                printf("Reversed string = %s\n", s1);
                break;
            }
            case 6:
                printf("Exiting\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
