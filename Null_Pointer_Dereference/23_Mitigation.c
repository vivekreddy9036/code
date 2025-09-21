#include <stdio.h>
#include <string.h>

void printLength(char *str) {
    if (str == NULL) {
        printf("Error: null pointer received\n");
        return;
    }
    printf("Length: %zu\n", strlen(str));
}

int main(void) {
    char *myString = NULL;
    printLength(myString);
    return 0;
}
