#include <stdio.h>

void main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[i] != '\0')
    {
        i++;
    }

    printf("Length of the string = %d", i);
}
