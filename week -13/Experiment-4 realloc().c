#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, n, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &n);

    ptr = (int *)realloc(ptr, n * sizeof(int));

    printf("Enter new elements:\n");
    for(i = 0; i < n; i++)
    {
        if(i >= 3)
            scanf("%d", &ptr[i]);
    }

    printf("Array elements are:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}