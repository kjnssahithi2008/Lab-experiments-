#include <stdio.h>

struct student
{
    char name[20];
    int m1, m2, m3;
    int total;
    float average;
};

int main()
{
    struct student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", s[i].name);

        printf("Enter 3 subject marks: ");
        scanf("%d%d%d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].average = s[i].total / 3.0;
    }

    printf("\nStudent Details\n");

    for(i = 0; i < n; i++)
    {
        printf("\nName: %s", s[i].name);
        printf("\nTotal: %d", s[i].total);
        printf("\nAverage: %.2f\n", s[i].average);
    }

    return 0;
}
