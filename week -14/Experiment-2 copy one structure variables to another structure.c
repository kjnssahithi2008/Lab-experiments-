#include <stdio.h>

struct student
{
    int rollno;
    char name[20];
    float marks;
};

int main()
{
    struct student s1 = {101, "Sahithi", 90.5};
    struct student s2;

    s2 = s1;  // Copy structure variable

    printf("Student Details:\n");
    printf("Roll Number = %d\n", s2.rollno);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f\n", s2.marks);

    return 0;
}