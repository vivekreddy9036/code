// Write a C program that right shifts a negative integer (e.g., -8 >> 1) and print the result. Try compiling it on different compilers and observe the output.
// Hint: Is it arithmetic or logical shift?

#include <stdio.h>

void print_binary_int(int n) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
        if (i % 8 == 0 && i != 0) printf(" "); 
    }
    printf("\n");
}

void print_binary_uint(unsigned int n) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
        if (i % 8 == 0 && i != 0) printf(" ");
    }
    printf("\n");
}

int main() {
    int num = -8;

    printf("Original number (signed): %d\n", num);
    printf("Binary (signed): ");
    print_binary_int(num);

    int arithmetic_shift = num >> 1;
    printf("\nArithmetic right shift (num >> 1): %d\n", arithmetic_shift);
    printf("Binary (signed): ");
    print_binary_int(arithmetic_shift);

    unsigned int logical_shift = ((unsigned int) num) >> 1;
    printf("\nLogical right shift ((unsigned int)num >> 1): %u\n", logical_shift);
    printf("Binary (unsigned): ");
    print_binary_uint(logical_shift);

    return 0;
}
