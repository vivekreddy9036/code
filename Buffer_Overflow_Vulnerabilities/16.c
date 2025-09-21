#include <stdio.h>
#include <string.h>

int main() {
    char buffer[10];

    printf("Enter your name: ");
    gets(buffer); // BAD: gets() is unsafe

    printf("Hello, %s!\n", buffer);

    return 0;
}
