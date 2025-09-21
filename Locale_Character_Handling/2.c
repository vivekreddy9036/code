// Write a C program that calls two functions f1() and f2() in a single expression (e.g., f1() + f2()) and observe the order in which they execute.
// Hint: Print inside each function.

#include <stdio.h>

int f1() {
    printf("Inside f1()\n");
    return 1;
}

int f2() {
    printf("Inside f2()\n");
    return 2;
}

int main() {
    int result;

    printf("Calling f1() + f2()\n");
    result = f1() + f2();
    printf("Result: %d\n", result);

    return 0;
}


