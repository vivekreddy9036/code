#include <stdio.h>

int main()
{
    char c[100];
    printf("Enter a wide string (up to 99 characters): ");
    
    if (fgets(c, sizeof(c) / sizeof(char), stdin) == NULL) {
        printf("Error reading input.\n");
        return 1;
    }
    
    printf("You entered: %s\n", c);
    
    return 0;
}
