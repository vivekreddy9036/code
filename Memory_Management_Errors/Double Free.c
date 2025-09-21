#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char *data = (char *)malloc(100 * sizeof(char));
    if (data == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    snprintf(data, 100, "Hello, world!");
    printf("%s\n", data);

    free(data);

    free(data);
    printf("%s\n", data);

    return 0;
}
