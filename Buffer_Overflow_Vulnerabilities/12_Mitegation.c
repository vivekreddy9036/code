#include <stdio.h>

#define SIZE 5

int main() {
    int numbers[SIZE];
    int i;

    for (i = 0; i < SIZE; i++) {
        numbers[i] = i * 2;
    }
    
    for (i = 0; i < SIZE; i++) {
        printf("%d ", numbers[i]);
    }

    printf("\n");
    return 0;
}
