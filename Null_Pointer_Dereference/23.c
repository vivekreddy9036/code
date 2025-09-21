//Dereferencing Null or Invalid Pointers

#include <stdio.h>

int main() {
    int *ptr = NULL;  // Initialize ptr to NULL

    int value = *ptr;  

    printf("Value: %d\n", value); 

    return 0;
}
