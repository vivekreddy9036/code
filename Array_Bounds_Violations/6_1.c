#include <stdio.h>

void print_array_size(int *arr) {
    size_t size = sizeof(arr);
    size_t element_count = size / sizeof(int);

    printf("Wrong element count (using sizeof pointer): %zu\n", element_count);
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5};

    print_array_size(numbers);

    return 0;
}
