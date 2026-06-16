/*
(b) Redo the Stack type, this time using a linked-list representation instead
    of an array. (Show both stack.h and stack.c.)
*/


#include "../include/stackADT.h"
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define PRIVATE static
#define PUBLIC

struct node {
    Item contents;
    struct node* next;
};

struct stack_type {
    struct node* top;
    int size;
};

PRIVATE void terminate(const char *message)
{
    fprintf(stderr, "%s", message);
    exit(EXIT_FAILURE);
}

PUBLIC Stack s_create(void)
{
    Stack s = malloc(sizeof(struct stack_type));
    if (s == NULL) {
        terminate("Error in s_create: stack could not be created.\n");
    }
    s->top = NULL;
    s->size = 0;
    return s;

}

PUBLIC void s_destroy(Stack s)
{
    struct node **pp = &s->top;
    while (*pp != NULL) {
        struct node *to_free = *pp;
        pp = &(*pp)->next;
        free(to_free);
    }
    free(s);
}

PUBLIC void s_make_empty(Stack s)
{
    struct node **pp = &s->top;
    while (*pp != NULL) {
        struct node *to_free = *pp;
        pp = &(*pp)->next;
        free(to_free);
    } 
    s->top = NULL;
    s->size = 0;
}

PUBLIC bool s_is_empty(Stack s)
{
    return s->size == 0;
}

PUBLIC bool s_is_full(Stack s)
{
    return false;
}

PUBLIC void s_push(Stack s, Item i)
{
    if (s_is_full(s)) {
        terminate("Error in s_push: stack is full.\n");
    }
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL) {
        terminate("Error in push: can't create new node.\n");
    }
    new_node->contents = i;
    new_node->next = s->top;
    s->top = new_node;
    s->size++;
}

PUBLIC Item s_pop(Stack s)
{
    if (s_is_empty(s)) {
        terminate("Error in s_pop: stack is empty.\n");
    }
    struct node *pop = s->top;
    Item i = pop->contents;
    s->top = pop->next;
    s->size--;
    free(pop);
    return i;
}





