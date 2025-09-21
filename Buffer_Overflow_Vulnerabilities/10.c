#include <stdio.h>

#define MAX_INPUT_LENGTH 100

void unsafe_input()
{
    char buffer[MAX_INPUT_LENGTH];

    printf("Enter some text: ");
    gets(buffer);  
    printf("You entered: %s\n", buffer);
}

int main()
{
    unsafe_input();
    return 0;
}
