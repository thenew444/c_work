/*
C17P2: Modify the inventory.c program of section 16.3 so that the p (print) command
calls qsort to sort the inventory array before it prints the parts.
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