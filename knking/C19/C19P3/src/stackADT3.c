/*
3.  Modify the stackADT3.c file of Section 19.4 by adding an int member named
len to the stack_type structure. This member will keep track of how many items
are currently stored in a stack. Add a new function name length that has a
Stack parameteer and returns the value of the len member. (Some of the existing
functions in stackADT3.c will need to be modified as well.) Modify stackclient.c
so that is calls the length function (and displays the value that it returns)
after each operation that modifies a stack.
*/

#include <stdio.h>
#include <stdlib.h>
#include "../include/StackADT3.h"

struct node {
    Item data;
    struct node *next;
};

struct stack_type {
    struct node *top;
    int len;
};

static void terminate(const char *message)
{
    printf("%s\n", message);
    exit(EXIT_FAILURE);
}

Stack create(void)
{
    Stack s = malloc(sizeof(struct stack_type));
    if (s == NULL) 
        terminate("Error in create: stack could not be created.\n");
    s->top = NULL;
    s->len = 0;
    return s;
}

void destroy(Stack s)
{
    make_empty(s);
    free(s);
}

void make_empty(Stack s)
{
    while(!is_empty(s))
        pop(s);
}

bool is_empty(Stack s)
{
    return s->top == NULL;
}

bool is_full(Stack s)
{
    return false;
}

void push(Stack s, Item i)
{
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL)
        terminate("Error in push: stack is full.\n");

    new_node->data = i;
    new_node->next = s->top;
    s->top = new_node;
    s->len++;
}

Item pop(Stack s)
{
    struct node *old_top;
    Item i;

    if (is_empty(s))
        terminate("Error in pop: stack is empty.\n");
    
    old_top = s->top;
    i = old_top->data;
    s->top = old_top->next;
    s->len--;
    free(old_top);
    return i;
}

Item peek(Stack s)
{
    if (is_empty(s))
        terminate("Error in peek: stack is empty.\n");
    return s->top->data;
}

int length(Stack s)
{
    return s->len;
}