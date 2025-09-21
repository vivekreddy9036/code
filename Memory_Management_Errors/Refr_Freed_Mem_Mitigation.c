#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *ptr = malloc(sizeof(int));
    if (!ptr) {
        return 0;
    }

    *ptr = 42;
    printf("Value before free: %d\n", *ptr);

    free(ptr);
    ptr = NULL;

    if (ptr == NULL) {
        printf("Pointer is NULL, safe to not use it.\n");
    }

    return 0;
}
