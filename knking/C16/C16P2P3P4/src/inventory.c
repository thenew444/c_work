/*
2. Modify the inventory.c program of Section 16.3 so that the p (print) operation
displays the parts sorted by part number.

3.Modify the inventory.c program of Section 16.3 by making inventory and num_parts 
local to the main function. (This is pointless for me as I split up the program
into multiple files.)

4. Modify the inventory.c program of Section 16.3 by adding a price member to the
part structure. The insert function should ask the user for the price of a new item.
The search and print functions should display the price. Add a new command that
allows the user to change the price of a part.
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