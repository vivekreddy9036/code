#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *name;
    const char *input = "Hello";

    name = (char *)malloc(strlen(input) * sizeof(char));
    if (name == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    strcpy(name, input); 

    printf("Name: %s\n", name);

    free(name);

    return 0;
}
