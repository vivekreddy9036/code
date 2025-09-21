#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char *data = malloc(100 * sizeof(char));
    if (data == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    snprintf(data, 100, "Hello, world!");
    printf("%s\n", data);

    free(data);
    data = NULL;

    if (data != NULL) {
        free(data);
    }

    if (data != NULL) {
        printf("%s\n", data);
    } else {
        printf("data is NULL\n");
    }

    return 0;
}
