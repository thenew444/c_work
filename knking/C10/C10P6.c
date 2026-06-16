#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <stdlib.h>

#define STACK_SIZE 100

//external variables
char contents[STACK_SIZE];
int top;

//prototypes
void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(int i);
int pop(void);
void underflow(void);
void overflow(void);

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

void make_empty(void)
{
    top = 0;
}

bool is_empty(void)
{
    return top - 1 < 0;
}

bool is_full(void)
{
    return (top >= STACK_SIZE);
}

void push(int i)
{
    if (is_full()) overflow();
    contents[top++] = i;
}

int pop(void)
{
    if (is_empty()) underflow();
    return contents[--top];
}

void underflow(void)
{
    fprintf(stderr, "Stack underflow\n");
    exit(1);
}

void overflow(void)
{
    fprintf(stderr, "Stack overflow\n");
    exit(1);
}