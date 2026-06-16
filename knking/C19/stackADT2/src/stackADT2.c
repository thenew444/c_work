/*
7.  Modify stackADT2.c so that a stack automatically doubles in size when it becomes 
full. Have the push function dynamically allocate a new array that's twice as large
as the old one and then copy the stack contents from the old array to the new one.
Be sure to have push deallocate the old array once the data has been copied.
*/

#include <stdio.h>
#include <stdlib.h>
#include "../include/StackADT2.h"

struct stack_type {
    Item *contents;
    int top;
    int size;
};

static void terminate(const char *message)
{
    printf("%s\n", message);
    exit(EXIT_FAILURE);
}

Stack create(int size)
{
    Stack s = malloc(sizeof(struct stack_type));
    if (s == NULL) 
        terminate("Error in create: stack could not be created.\n");
    s->contents = malloc(sizeof(Item) * size);
    if (s->contents == NULL) {
        free(s);
        terminate("Error in create: stack could not be created.\n");
    }
    s->top = 0;
    s->size = size;
    return s;
}

void destroy(Stack s)
{
    free(s->contents);
    free(s);
}

void make_empty(Stack s)
{
    s->top = 0;
}

bool is_empty(Stack s)
{
    return s->top == 0;
}

bool is_full(Stack s)
{
    return s->top == s->size;
}

void push(Stack s, Item i)
{
    if (is_full(s)) {
        s->size *= 2;
        Item *buffer = realloc(s->contents, sizeof(Item) * s->size);
        if (buffer == NULL)
            terminate("Error in push: couldn't increase size of array.\n");
        s->contents = buffer;
    }
    s->contents[s->top++] = i;
}

Item pop(Stack s)
{
    if (is_empty(s))
        terminate("Error in pop: stack is empty.\n");
    return s->contents[--s->top];
}

Item peek(Stack s)
{
    if (is_empty(s))
        terminate("Error in peek: stack is empty.\n");
    return s->contents[s->top - 1];
}