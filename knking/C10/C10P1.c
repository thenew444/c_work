#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define STACK_SIZE 100

char contents[STACK_SIZE];
int top = 0;

void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(char i);
char pop(void);
void stack_overflow(void);
void stack_underflow(void);
void terminate(void);

int main(void)
{
    int ch;
    printf("Enter parentheses and/or braces: ");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        switch (ch)
        {
            case '{': case '(': case '[':
                push((char)ch);
                break;
            case '}':
                if (is_empty() || pop() != '{') 
                    terminate();
                break;
            case ')':
                if (is_empty() || pop() != '(') 
                    terminate();
                break;
            case ']':
                if (is_empty() || pop() != '[') 
                    terminate();
                break;
            default:
                break;
        }
    }
    if (is_empty())
    {
        printf("Parentheses/braces are nested properly\n");
    }
    else
    {
        terminate();
    }

    return 0;
}

void make_empty(void)
{
    top = 0;
}

bool is_empty(void)
{
    return top == 0;
}

bool is_full(void)
{
    return top == STACK_SIZE;
}

void push(char i)
{
    if (is_full())
        stack_overflow();
    else
        contents[top++] = i;
}

char pop(void)
{
    if (is_empty())
        stack_underflow();
        
    return contents[--top];
}

void stack_overflow(void)
{
    fprintf(stderr, "Stack overflow\n");
    exit(1);
}

void stack_underflow(void)
{
    fprintf(stderr, "Stack underflow\n");
    exit(1);
}

void terminate(void)
{
    fprintf(stderr, "Parentheses/braces are not nested properly\n");
    exit(1);
}