#include <stdio.h>

int globalCount = 100;

int main(void)
{
    int age = 20;
    float height = 5.9f;
    char grade = 'A';
    double balance = 12345.6789;
    const int DAYS_IN_WEEK = 7;
    const float GRAVITY = 9.8f;

    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Balance: %.4f\n", balance);
    printf("Days in week: %d\n", DAYS_IN_WEEK);
    printf("Gravity: %.1f\n", GRAVITY);
    printf("Global count: %d\n", globalCount);

    {
        int age = 30;
        printf("Inner block age: %d\n", age);
    }
    printf("Outer block age: %d\n", age);
    return 0;
}
