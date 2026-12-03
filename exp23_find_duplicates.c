#include <stdio.h>

int main(void)
{
    int arr[100], n, i, j, k, found = 0, printed;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        printed = 0;
        for (k = 0; k < i; k++)
            if (arr[k] == arr[i]) {
                printed = 1;
                break;
            }
        if (printed)
            continue;
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
