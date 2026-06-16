/*
C17P1: Modify the inventory.c program of section 16.3 so that the inventory array 
is allocated dynamically and later reallocated when it fills up. Use malloc initially
to allocate enough space for an array of 10 part structures. When the array has
no more room for new parts, use realloc to double its size. Repeat the doubling
step each time the array becomes full.
*/

#include <stdio.h>
#include "../include/readline.h"
#include "../include/useractions.h"

/*
main: Prompts the user to enter an operation code, then calls a function to 
perform the requested action. Repeats until the user enters the command 'q'.
Prints an error message if the user enters an illegal code. 
*/
int main(void)
{
    char code;
    for (;;) {
        printf("Enter operation code ('h' for help): ");
        scanf(" %c", &code);
        while (getchar() != '\n');
        switch (code) {
            case 'i':   insert();
                        break;
            case 's':   search();
                        break;
            case 'u':   update();
                        break;
            case 'p':   print();
                        break;
            case '$':   update_price();
                        break;
            case 'h':   help();
                        break;
            case 'q':   return 0;
            default:    fprintf(stderr, "Illegal code\n");
                        continue;
        }
        printf("\n");
    }
}