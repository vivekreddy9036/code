#include <stdlib.h>
#include <stdio.h>

void mem09c_safe_calloc(void) {
    int *ptr = calloc(5, sizeof(int));
    if (ptr == NULL) {
        return;
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");

    free(ptr);
}

int main(void) {
    mem09c_safe_calloc();
    // mem09c_vulnerable();
    return 0;
}
