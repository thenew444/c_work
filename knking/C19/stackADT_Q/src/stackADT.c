#include "../include/stackADT.h"
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define PRIVATE static
#define PUBLIC

struct stack_type {
    Item *contents;
    int top;
    int size;
};

PRIVATE void terminate(const char *message)
{
    fprintf(stderr, "%s", message);
    exit(EXIT_FAILURE);
}

PUBLIC Stack s_create(int size)
{
    Stack s = malloc(sizeof(struct stack_type));
    if (s == NULL) {
        terminate("Error in s_create: stack could not be created.\n");
    }
    s->contents = malloc(sizeof(Item) * size);
    if (s->contents == NULL) {
        free(s);
        terminate("Error in s_create: stack could not be created.\n");
    }
    s->top = 0;
    s->size = size;
    return s;

}

PUBLIC void s_destroy(Stack s)
{
    free(s->contents);
    free(s);
}

PUBLIC void s_make_empty(Stack s)
{
    s->top = 0;
}

PUBLIC bool s_is_empty(Stack s)
{
    return s->top == 0;
}

PUBLIC bool s_is_full(Stack s)
{
    return s->top == s->size;
}

PUBLIC void s_push(Stack s, Item i)
{
    if (s_is_full(s)) {
        terminate("Error in s_push: stack is full.\n");
    }
    s->contents[s->top++] = i;
}

PUBLIC Item s_pop(Stack s)
{
    if (s_is_empty(s)) {
        terminate("Error in s_pop: stack is empty.\n");
    }
    return s->contents[--s->top];
}





