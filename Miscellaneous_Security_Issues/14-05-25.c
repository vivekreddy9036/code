//1.	You are designing a simple system for a library that stores and displays the list of book titles entered by the librarian. However, the number of books is initially unknown. Each book title can be of variable length.
// As a developer, you are tasked with writing a program in C that:
// 1.	Dynamically stores a list of book titles (as strings).
// 2.	Allows the user to enter n number of book titles at runtime.
// 3.	Ensures safe string input (avoiding buffer overflow).
// 4.	Displays the list of book titles after all inputs.
// 5.	Frees the allocated memory.
// Program Requirements
// •	Use malloc or realloc to allocate memory for the array of strings dynamically.
// •	Each title may have up to 100 characters, but allocate memory dynamically for each title based on actual input length.
// Sample Input:
// Enter number of books: 3
// Enter title of book 1: Clean Code
// Enter title of book 2: The Pragmatic Programmer
// Enter title of book 3: Introduction to Algorithms
//     Output:
// List of books entered:
// 1. Clean Code
// 2. The Pragmatic Programmer
// 3. Introduction to Algorithms

#include <stdio.h>
#include <stdlib.h>

int main(){

    int size;

    printf("Enter number of books u want to insert : \n");
    scanf("%d", &size);

    char **books = (char **)malloc(size*sizeof(char*));

    if (books == NULL){
        printf("Memory allocation failed.\n");
        return 1;
    }

    char temp[100];

    for(int i=0; i<size; i++){
        printf("Enter Book titles.\n");
        fgets(temp, sizeof(temp), stdin);
        temp[strcspn(temp, "\n")] = '\0';  // Remove newline

        books[i] = (char *)malloc(strlen(temp) + 1);
        if (books[i] == NULL) {
            printf("Memory allocation failed for book %d.\n", i + 1);
            return 1;
        }

        strcpy(books[i], temp);
    }

    for(int i=0; i < size; i++){
        printf(i+1,books[i]);
        free(books[i]);
    }
    free(books);

    }