#include <stdio.h>
#include <stdlib.h>

void vulnerable_alloc(size_t n_elements) {
    size_t size = n_elements * sizeof(int);

    int *ptr = malloc(size);

    ptr[0] = 1;
    ptr[n_elements - 1] = 2;

    printf("First element: %d\n", ptr[0]);
    printf("Last element: %d\n", ptr[n_elements - 1]);

    free(ptr);
}

int main() {
    size_t num = (size_t)-1 / sizeof(int);

    printf("%d", num);

    vulnerable_alloc(num);

    return 0;
}
