/*
2.  Modify programming project 6 from chapter 10 so that is uses the stack
ADT described in Section 19.4. You may use and of the implementations of the
ADT described in that section.
*/
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <stdlib.h>
#include "../include/StackADT.h"

int main(void)
{
    Stack s = create();
    int ch;
    printf("This program evaluates RPN expressions ('Q' or 'q' to quit).\n\n");

    while (1)
    {   
        printf("Enter an RPN expression: ");
        make_empty(s);
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
            if (isdigit(ch))
            {
                push(s, ch - '0');
                continue;
            }

            switch (ch)
            {
                case '+':
                    push(s, pop(s) + pop(s));
                    break;
                case '-':
                    {
                        int b = pop(s);
                        int a = pop(s);
                        push(s, a - b);
                    }
                    break;
                case '*':
                    push(s, pop(s) * pop(s));
                    break;
                case '/':
                    {
                        int b = pop(s);
                        int a = pop(s);
                        push(s, a / b);
                    }
                    break;
                case '=':
                    printf("Value of expression: %d\n", pop(s));
                    break;
                case ' ':
                    break;
                case 'q': case 'Q':
                    destroy(s);
                    printf("Goodbye\n");
                    exit(0);
                default:
                    destroy(s);
                    fprintf(stderr, "Invalid input\n");
                    exit(1);
            }
        }
    }
}