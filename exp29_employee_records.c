#include <stdio.h>

#define EMP_COUNT 5
#define MONTHS 3

struct Employee {
    int id;
    char name[50];
    float salary[MONTHS];
};

int main(void)
{
    struct Employee emp[EMP_COUNT];
    int i, j;
    float total;

    for (i = 0; i < EMP_COUNT; i++) {
        printf("Employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%49s", emp[i].name);
        printf("Salary for %d months: ", MONTHS);
        for (j = 0; j < MONTHS; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-8s %-20s %-12s\n", "ID", "Name", "Total Salary");
    for (i = 0; i < EMP_COUNT; i++) {
        total = 0;
        for (j = 0; j < MONTHS; j++)
            total += emp[i].salary[j];
        printf("%-8d %-20s %-12.2f\n", emp[i].id, emp[i].name, total);
    }
    return 0;
}
