#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int m1, m2, m3, total;

    if (argc != 5)
    {
        printf("Enter name and three subject marks");
        return 1;
    }

    m1 = atoi(argv[2]);
    m2 = atoi(argv[3]);
    m3 = atoi(argv[4]);

    total = m1 + m2 + m3;

    printf("\nStudent Name: %s", argv[1]);
    printf("\nMarks 1: %d", m1);
    printf("\nMarks 2: %d", m2);
    printf("\nMarks 3: %d", m3);
    printf("\nTotal Marks: %d", total);

    return 0;
}