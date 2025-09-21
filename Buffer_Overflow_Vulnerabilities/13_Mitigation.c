#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *name;
    const char *input = "Hello";

    // Correct allocation: +1 for null terminator
    name = (char *)malloc((strlen(input) + 1) * sizeof(char));
    if (name == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    strcpy(name, input);

    printf("Name: %s\n", name);

    free(name);

    return 0;
}
