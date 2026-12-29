#include <stdio.h>

struct student
{
    int roll;
    float m1, m2, m3, m4, m5;
};

int main()
{
    struct student s[100];
    int n, i;
    float total, average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter five subject marks: ");
        scanf("%f%f%f%f%f",
              &s[i].m1, &s[i].m2, &s[i].m3,
              &s[i].m4, &s[i].m5);

        total = s[i].m1 + s[i].m2 + s[i].m3
              + s[i].m4 + s[i].m5;

        average = total / 5;

        printf("Total = %.2f\n", total);
        printf("Average = %.2f\n", average);
    }

    return 0;
}
