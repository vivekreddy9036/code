// Write a C program that tries to modify a string literal (e.g., char *str = "hello"; str[0] = 'H';) and observe what happens at runtime.
// Hint: What is the safer alternative?

#include <stdio.h>

int main() {
    char *str_literal = "hello";

    printf("Original literal: %s\n", str_literal);

    printf("Trying to modify str_literal[0] = 'H'\n");

    str_literal[0] = 'H';

    printf("Modified literal: %s\n", str_literal);

    char str_array[] = "hello";

    printf("\nOriginal array: %s\n", str_array);

    printf("Modifying str_array[0] = 'H'\n");

    str_array[0] = 'H';

    printf("Modified array: %s\n", str_array);

    return 0;
}
