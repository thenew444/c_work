#include "../include/stack.h"
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

int main(void)
{
    int ch;
    printf("This program evaluates RPN expressions ('Q' or 'q' to quit).\n\n");

    while (1)
    {   
        printf("Enter an RPN expression: ");
        make_empty();
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
            if (isdigit(ch))
            {
                push(ch - '0');
                continue;
            }

            switch (ch)
            {
                case '+':
                    push(pop() + pop());
                    break;
                case '-':
                    {
                        int b = pop();
                        int a = pop();
                        push(a - b);
                    }
                    break;
                case '*':
                    push(pop() * pop());
                    break;
                case '/':
                    {
                        int b = pop();
                        int a = pop();
                        push(a / b);
                    }
                    break;
                case '=':
                    printf("Value of expression: %d\n", pop());
                    break;
                case ' ':
                    break;
                case 'q': case 'Q':
                    printf("Goodbye\n");
                    exit(0);
                default:
                    fprintf(stderr, "Invalid input\n");
                    exit(1);
            }
        }
    }
}