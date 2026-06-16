/*
4.  Modify the stackADT.h and stackADT3.c files of Section 19.4 so that a stack
stores values of type void *, as described in Section 19.5; the Item type will no
longer be used. Modify stackclient.c so that is stores pointers to strings in s1
and s2 stacks.
*/

#include <stdio.h>
#include <stdlib.h>
#include "../include/StackADT3.h"

struct node {
    void *data;
    struct node *next;
};

struct stack_type {
    struct node *top;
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

void push(Stack s, void *i)
{
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL)
        terminate("Error in push: stack is full.\n");

    new_node->data = i;
    new_node->next = s->top;
    s->top = new_node;
}

void *pop(Stack s)
{
    struct node *old_top;
    void *i;

    if (is_empty(s))
        terminate("Error in pop: stack is empty.\n");
    
    old_top = s->top;
    i = old_top->data;
    s->top = old_top->next;
    free(old_top);
    return i;
}

void *peek(Stack s)
{
    if (is_empty(s))
        terminate("Error in peek: stack is empty.\n");
    return s->top->data;
}