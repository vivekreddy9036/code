#include <stdio.h>

void print_array_size_correct(int *arr, size_t count) {
    printf("Correct element count (passed separately): %zu\n", count);
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5};

    size_t element_count = sizeof(numbers) / sizeof(numbers[0]);

    print_array_size_correct(numbers, element_count);

    return 0;
}
