#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* get_message() {
    char *msg = (char *)malloc(20);
    if (msg == NULL) {
        return NULL;
    }
    strcpy(msg, "Hello, World!");

    free(msg);

    return msg; 
}

int main() {
    char *message = get_message();

    if (message != NULL) {
        printf("Message: %s\n", message);
        free(message);  // Double free!
    }

    return 0;
}
