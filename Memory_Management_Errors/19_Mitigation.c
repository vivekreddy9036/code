#include <stdio.h>
#include <stdlib.h>

void printHello() {
    char* str = malloc(100);
    if (str != NULL) {
        snprintf(str, 100, "Hello from callee!");
        printf("%s\n", str);
        free(str);  // callee frees memory internally
    }
}

int main() {
    printHello();
    return 0;
}
