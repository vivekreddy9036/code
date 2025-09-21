#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *array = malloc(5 * sizeof(int));
    if (array == NULL) {
        fprintf(stderr, "Initial malloc failed\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        array[i] = i + 1;
    }

    array = realloc(array, 10 * sizeof(int));
    if (array == NULL) {
        fprintf(stderr, "realloc failed\n");
        return 1;
    }

    for (int i = 5; i < 10; i++) {
        array[i] = i + 1;
    }

    printf("Array elements: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    free(array);

    return 0;
}