#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    printf("Enter a text: ");
    gets(str);

    fp = fopen("data.dat", "wb");

    fwrite(str, sizeof(char), sizeof(str), fp);

    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(str, sizeof(char), sizeof(str), fp);

    printf("\nText read from binary file: %s", str);

    fclose(fp);

    return 0;
}