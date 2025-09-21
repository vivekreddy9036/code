#include <stdio.h>
#include <string.h>

#define SIZE 10

int main() {
    char buffer[SIZE];

    printf("Enter your name: ");
    if (fgets(buffer, SIZE, stdin) != NULL) {
        // Remove trailing newline if present
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        }

        printf("Hello, %s!\n", buffer);
    } else {
        printf("Input error.\n");
    }

    return 0;
}
