#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <stdlib.h>

#define STACK_SIZE 100

//external variables
double contents[STACK_SIZE];
int top;

//prototypes
double evaluate_RPN_expression(const char *expression);
void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(double i);
double pop(void);
void underflow(void);
void overflow(void);

int main(void)
{
    char expression[16];
    printf("This program evaluates RPN expressions ('Q' or 'q' to quit).\n\n");

    while (1)
    {   
        make_empty();
        printf("Enter an RPN expression: ");
        fgets(expression, sizeof(expression), stdin);
        
        printf("Value of expression: %lg\n", evaluate_RPN_expression(expression));
        

    }
}

double evaluate_RPN_expression(const char *expression)
{
    char ch;
    double b, a;
    while ((ch = *expression++) != '\0')
    {
        if (isdigit(ch))
        {
            push((double)ch - (double)'0');
            continue;
        }

        switch (ch)
        {
            case '+':
                push(pop() + pop());
                break;
            case '-':
                {
                    b = pop();
                    a = pop();
                    push(a - b);
                }
                break;
            case '*':
                push(pop() * pop());
                break;
            case '/':
                {
                    b = pop();
                    a = pop();
                    push(a / b);
                }
                break;
            case '=':
                return pop();
                break;
            case ' ': case '\n': case '\t':
                break;
            case 'q': case 'Q':
                printf("Goodbye\n");
                exit(0);
                break;
            default:
                fprintf(stderr, "Invalid input\n");
                exit(1);
                break;
        }
    }
    exit(1);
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

void push(double i)
{
    if (is_full()) overflow();
    contents[top++] = i;
}

double pop(void)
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