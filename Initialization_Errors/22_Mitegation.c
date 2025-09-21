#include <stdio.h>
#include <stdlib.h>

int main(void) {
    size_t size = (size_t)-1;

    int *ptr = malloc(size);
    if (ptr == NULL) {
        printf("pointer not allocated\n");
        return 1;
    }

    *ptr = 42;

    free(ptr);
    return 0;
}
