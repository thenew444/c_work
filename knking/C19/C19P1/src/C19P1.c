/*
1.  Modify programming project 1 from chapter 10 so that is uses the 
stack ADT described in Section 19.4. You may use any of the implementations
of the ADT described in that section.
*/

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "../include/stackADT.h"

static void terminate(void)
{
    fprintf(stderr, "Parenthesis/braces are not nested properly.\n");
    exit(EXIT_FAILURE);
}

int main(void)
{
    Stack s = create();
    int ch;
    printf("Enter parentheses and/or braces: ");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        switch (ch)
        {
            case '{': case '(': case '[':
                push(s, (char)ch);
                break;
            case '}':
                if (is_empty(s) || pop(s) != '{') 
                    terminate();
                break;
            case ')':
                if (is_empty(s) || pop(s) != '(') 
                    terminate();
                break;
            case ']':
                if (is_empty(s) || pop(s) != '[') 
                    terminate();
                break;
            default:
                break;
        }
    }
    if (is_empty(s))
    {
        printf("Parentheses/braces are nested properly\n");
    }
    else
    {
        terminate();
    }

    destroy(s);
    return 0;
}