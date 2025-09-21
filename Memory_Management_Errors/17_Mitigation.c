#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* get_message() {
    char *msg = (char *)malloc(20);
    if (msg == NULL) {
        return NULL;
    }
    strcpy(msg, "Hello, World!");
    return msg;  // Caller owns it
}

int main() {
    char *message = get_message();

    if (message != NULL) {
        printf("Message: %s\n", message);

        free(message);
    } else {
        printf("Failed to allocate memory.\n");
    }

    return 0;
}
