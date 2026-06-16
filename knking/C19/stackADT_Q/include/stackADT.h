#ifndef STACKADT_H
#define STACKADT_H

#include <stdbool.h>

typedef struct stack_type *Stack;
typedef int Item;

/*
s_create: creates a new stack type.
*/
Stack s_create(int size);

/*
s_destroy: destroys a stack and frees the memory.
*/
void s_destroy(Stack s);

/*
s_make_empty: makes a stack type empty.
*/
void s_make_empty(Stack s);

/*
s_is_empty: checks if a stack is empty.
*/
bool s_is_empty(Stack s);

/*
s_is_full: checks if a stack is full.
*/
bool s_is_full(Stack s);

/*
s_push: pushs an Item onto the stack.
*/
void s_push(Stack s, Item i);

/*
s_pop: removes an Item from the stack and returns that value.
*/
Item s_pop(Stack s);

#endif