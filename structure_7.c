// Calculate total and average

#include <stdio.h>

struct Student
{
    char name[30];
    float m1, m2, m3;
};

int main()
{
    struct Student s;
    float total, avg;

    printf("Enter name and three marks: ");
    scanf("%s %f %f %f", s.name, &s.m1, &s.m2, &s.m3);

    total = s.m1 + s.m2 + s.m3;
    avg = total / 3;

    printf("Total = %.2f", total);
    printf("\nAverage = %.2f", avg);

    return 0;
}