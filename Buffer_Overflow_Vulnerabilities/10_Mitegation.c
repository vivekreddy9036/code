#include <stdio.h>
#include <string.h>

#define MAX_INPUT_LENGTH 100

void safe_input()
{
    char buffer[MAX_INPUT_LENGTH];

    printf("Enter some text: ");
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        }
        
        printf("You entered: %s\n", buffer);
    } else {
        printf("Error reading input.\n");
    }
}

int main()
{
    safe_input();
    return 0;
}
