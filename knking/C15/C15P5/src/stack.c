#include "../include/stack.h"
#include <stdio.h>
#include <stdlib.h>

#define STACK_SIZE 100

static char contents[STACK_SIZE];
static int top;

static void underflow(void);
static void overflow(void);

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

static void underflow(void)
{
    fprintf(stderr, "Stack underflow\n");
    exit(1);
}

static void overflow(void)
{
    fprintf(stderr, "Stack overflow\n");
    exit(1);
}