#include <stdio.h>

int main(void)
{
    int n, i, j;
    float marks[100], total = 0, average, highest, lowest;
    int A[3][3], B[3][3], C[3][3];

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++)
        scanf("%f", &marks[i]);

    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / n;

    printf("Total = %.2f\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %.2f\n", highest);
    printf("Lowest = %.2f\n", lowest);

    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("Sum of matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
