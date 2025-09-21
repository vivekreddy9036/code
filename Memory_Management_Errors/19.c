#include <stdio.h>
#include <stdlib.h>

char* createString() {
    char* str = malloc(100);
    if (str != NULL) {
        snprintf(str, 100, "Hello from callee!");
    }
    return str; on
}

int main() {
    char* message = createString();
    if (message != NULL) {
        printf("%s\n", message);
        free(message);  // caller frees memory
    }
    return 0;
}
