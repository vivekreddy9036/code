#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* create_greeting(const char *name) {
    char *buffer = malloc(50);
    if (buffer == NULL) {
        return NULL;
    }

    snprintf(buffer, 50, "Hello, %s!", name);

    return buffer;  
}

int main() {
    char *msg = create_greeting("Alice");

    if (msg != NULL) {
        printf("%s\n", msg);

        free(msg);
    } else {
        printf("Memory allocation failed.\n");
    }

    return 0;
}
