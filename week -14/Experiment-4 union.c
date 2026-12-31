#include <stdio.h>

union Data {
    int integer;
    char character;
    float decimal;
};

int main() {
    union Data d;

    // 1. Read and display integer
    printf("Enter an integer: ");
    scanf("%d", &d.integer);
    printf("Stored integer: %d\n\n", d.integer);

    // 2. Read and display character
    printf("Enter a character: ");
    scanf(" %c", &d.character); // Space before %c ignores leftover newline
    printf("Stored character: %c\n\n", d.character);

    // 3. Read and display float
    printf("Enter a float: ");
    scanf("%f", &d.decimal);
    printf("Stored float: %.2f\n\n", d.decimal);

    // 4. Observe all members at the end
    printf("--- Final Values in Union ---\n");
    printf("Integer: %d\n", d.integer);
    printf("Character: %c\n", d.character);
    printf("Float: %.2f\n", d.decimal);

    return 0;
}
