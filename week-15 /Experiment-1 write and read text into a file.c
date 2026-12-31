#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    // Writing data into a file
    fp = fopen("sample.txt", "w");

    printf("Enter text: ");
    gets(str);

    fprintf(fp, "%s", str);
    fclose(fp);

    // Reading data from a file
    fp = fopen("sample.txt", "r");

    printf("\nText in the file:\n");
    fgets(str, 100, fp);
    printf("%s", str);

    fclose(fp);

    return 0;
}
