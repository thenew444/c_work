/*
1.  Having to check the return value of malloc (or any other memory allocation
    function) each time we call it can be an annoyance. Write a function named
    my_malloc that serves as a "wrapper" for malloc. When we call my_malloc and
    ask it to allocate n bytes, it in turn calls malloc, tests to make sure that
    malloc doesn't return a null pointer, and then returns the pointer from malloc.
    Have my_malloc print an error message and terminate the program if malloc
    returns a null pointer.

void *my_malloc(size_t n)
{
    void *p = malloc(n);
    if (p == NULL) {
        fprintf(stderr, "malloc returned a null pointer\n");
        exit(EXIT_FAILURE);
    }
    return p;
}

2.  Write a function named duplicate that uses dynamic storage allocation to create 
    a copy of a string. For example, the call

        p = duplicate(str);
    
    would allocate space for a string of the same length as str, copy the contents
    of str into the new string, and return a pointer to it. Have duplicate return
    a null pointer if the memory allocation fails.

char *duplicate(const char* s)
{
    char *p = malloc(strlen(s) + 1);
    if (p == NULL) {
        return NULL;
    }
    strcpy(p, s);
    return p;
}

3.  Write the following function:

        int *create_array(int n, int initial_value);
    
    The function should return a pointer to a dynamically allocated int array
    with n members, each of which is initialized to initial_value. The return
    value should be NULL if the array can't be allocated.

int *create_array(int n, int initial_value)
{
    int *p = malloc((size_t)n * sizeof(int));
    if (p == NULL) return NULL;
    for (int i = 0; i < n; i++) {
        p[i] = initial_value;
    }
    return p;
}

4.  Suppose that the following declarations are in effect:

        struct point {int x, y;};
        struct rectangle {struct point upper_left, lower_right;};
        struct rectangle *p;

    Assume that we want p to point to a rectangle structure whose upper left
    corner is at (10, 25) and whose lower right corner is at (20, 15). Write a
    series of statements that allocate such a structure and initialize it as
    indicated.

p = malloc(sizeof(struct rectangle));
if (p == NULL) exit(EXIT_FAILURE);
p->upper_left.x = 10;
p->upper_left.y = 25;
p->lower_right.x = 20;
p->lower_right.y = 15;

5.  Suppose that f and p are declared as follows:

        struct {
            union {
                char a, b;
                int c;
            } d;
            int e[5];
        } f, *p = &f;
    
    Which of the following statements are legal?
    (a) p->b = ' '; ILLEGAL
    (b) p->e[3] = 10; LEGAL
    (c) (*p).d.a = '*'; LEGAL
    (d) p->d->c = 20; ILLEGAL

6.  Modify the delete_from_list function so that it uses only one pointer variable
instead of two (cur and prev).

struct node *delete_from_list(struct node *list, int n)
{
    struct node **pp = &list;

    while (*pp != NULL && (*pp)->value != n) {
        pp = &(*pp)->next;
    }
    
    if (*pp != NULL) {
        struct node *to_free = *pp;
        *pp = (*pp)->next;
        free(to_free);
    }

    return list;
}

7.  The following loop is supposed to delete all nodes from a linker list and
    release the memory that they occupy. Unfortunately, the loop is incorrect.
    Explain what's wrong with it and show how to fix the bug.

        for (p = first; p != NULL; p = p->next)
            free(p);

you're using free(p) before accessing its member to change point to next list element...

struct node *p = first
while (p != NULL) {
    struct node *to_free = p;
    p = p->next;
    free(to_free);
}

more idiomatic:

struct node *p = first
while (p != NULL) {
    struct node *next = p->next;
    free(p);
    p = next;
}

or

while ((p = first) != NULL) {
    first = p->next;
    free(p);
}

8.  Section 15.2 describes a file, stack.c, that provides functions for storing
    integers in a stack. In that section, the stack was implemented as an array.
    Modify stack.c so that a stack is now stored as a linked list. Replace the
    contents and top variables by a single variable that points to the first node
    in the list (the "top" of the stack). Write the functions in stack.c so that
    they use this pointer. Remove the is_full function, instead having push return
    either true (if memory was available to create a node) or false (if not).

stack.h:
#ifndef STACK_H
#define STACK_H

#include <stdbool.h>

void make_empty(void);
bool is_empty(void);
bool push(int i);
int pop(void);

#endif

stack.c:
#include <stdlib.h>
#include "stack.h"

struct node {
    int num;
    struct node *next;
};

static struct node *top;

void make_empty(void)
{
    struct node *p;
    while ((p = top) != NULL) {
        top = p->next;
        free(p);
    }
}

bool is_empty(void)
{
    return top == NULL;
}

bool push(int i)
{
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL) return false;
    new_node->num = i;
    new_node->next = top;
    top = new_node;
    return true;
}

int pop(void)
{
    if (is_empty()) {
        fprintf(stderr, "stack is empty\n");
        exit(EXIT_FAILURE);
    }
    struct node *p = top->next;
    int n = top->num;
    free(top);
    top = p;
    return n;
}

9.  True or false: If x is a structure and a is a member of that structure, then
    (&x)->a is the same as x.a. Justify your answer.

true because -> dereferences x and accesses its member ...so *(&x).a == x.a

10. Modify the print_part function of Section 16.2 so that its parameter is a
    pointer to a part structure. Use the -> operator in your answer.

void print_part(struct part *p)
{
    printf("Part number: %d\n", p->number);
    printf("Part name: %s\n", p->name);
    printf("Quantity on hand: %d\n", p->on_hand);
}

11. Write the following function:

        int count_occurrences(struct node *list, int n);

    The list parameter points to a linked list; the function should return the
    number of times that n appears in this list. Assume that the node structure
    is the one defined in Section 17.5.

int count_occurrences(struct node *list, int n)
{
    int count = 0;
    while (list != NULL) {
        if (list->value == n) count++;
        list = list->next;
    }
    return count;
}

12. Write the following function:

        struct node *find_last(struct node *list, int n);

    The list parameter points to a linked list. The function should return a
    pointer to the last node that contains n; it should return NULL if n doesn't
    appear in the list. Assume that the node structure is the one defined in
    Section 17.5.

struct node *find_last(struct node *list, int n)
{
    struct node *last = NULL;

    while (list != NULL) {
        if (list->value == n) last = list;
        list = list->next;
    }
    
    return last;
}

13. The following function is supposed to insert a new node into its proper place
    in an ordered list, returning a pointer to the first node in the modified list.
    Unfortunately, the function doesn't work correctly in all cases. Explain what's
    wrong with it and show how to fix it. Assume that the node structure is the
    one defined in Section 17.5.

        struct node *insert_into_ordered_list(struct node *list,
                                              struct node *new_node) {
            struct node *cur = list, *prev = NULL;
            while (cur->value <= new_node->value) {
                prev = cur;
                cur = cur->next;
            }
            prev->next = new_node;
            new_node->next = cur;
            return list;
        }

seems to fail on it it needs to be addewd first or last in the list.

        struct node *insert_into_ordered_list(struct node *list,
                                              struct node *new_node) {
            struct node *cur = list, *prev = NULL;
            while (cur != NULL && cur->value <= new_node->value) {
                prev = cur;
                cur = cur->next;
            }
            if (prev == NULL) {
                list = new_node;
            } else {
                prev->next = new_node;
            }
            new_node->next = cur;

            return list;
        }


14. Modify the delete_from_list function (Section 17.5) so that its first parameter
    has type struct node **(a pointer to a pointer to the first node in a list)
    and its return type is void. delete_from_list must modify its first argument
    to point to the list after the desired node has been deleted.

struct node *delete_from_list(struct node *list, int n)
{
    struct node *cur, *prev;

    for (cur = list, prev = NULL;
         cur != NULL && cur->value != n;
         prev = cur, cur = cur->next)
    if (cur == NULL)
        return list;
    if (prev == NULL)
        list = list->next;
    else
        prev->next = cur->next;
    free(cur);
    return list;
}

Modified:

void delete_from_list(struct node **list, int n)
{
    struct node **pp = list;
    while (*pp != NULL && (*pp)->value != n) {
        pp = &(*pp)->next;
    }
    
    if (*pp != NULL) {
        struct node *to_free = *pp;
        *pp = (*pp)->next;
        free(to_free);
    }
}

15. Show the output of the following program and explain what it does.

        #include <stdio.h>

        int f1(int (*f)(int));
        int f2(int i);

        int main(void)
        {
            printf("Answer: %d\n", f1(f2));
        }
        int f1(int (*f)(int))
        {
            int n = 0;

            while ((*f)(n)) n++;
            return n;
        }
        int f2(int i)
        {
            return i * i + i - 12;
        }

Answer: 3

f1 takes a pointer to a function and it iterates that function untill it returns 0
then it returns the value of n (which is the argument of the function that is pointed 
to that cause the function to return 0;)


16. Write the following function. The call sum(g, i, j) should return g(i) + ...
    + g(j).

        int sum(int (*f)(int), int start, int end);

int sum(int (*f)(int), int start, int end)
{
    int total = 0;
    for (int i = start; i <= end; i++) {
        total += (*f)(i);
    }
    return total;
}

17. Let a be an array of 100 integers. Write a call of qsort that sorts only the
    last 50 elements in a. (You dont' need to write the comparison function).

qsort(&a[50], 50, sizeof(int), compare);

18. Modify the compare_parts function so that parts are sorted with their numbers
    in descending order.

int compare_parts(const void *p, const void *q)
{
    return ((struct part *) q)->number -
           ((struct part *) p)-> number;
}

19. Write a function that, when given a string as its argument, searches the
    following array of structures for a matching command name, then calls the
    function associated with that name.

        struct {
            char *cmd_name;
            void (*cmd_pointer)(void);
        } file_cmd[] =
        {
            {"new",         new_cmd},
            {"open",        open_cmd},
            {"close",       close_cmd},
            {"close all",   close_all_cmd},
            {"save",        save_cmd},
            {"save as",     save_as_cmd},
            {"save all",    save_all_cmd},
            {"print",       print_cmd},
            {"exit",        exit_cmd}
        };

void call_cmd(char* str)
{
    int size = sizeof(file_cmd) / sizeof(file_cmd[0]);
    for (int i = 0; i < size; i++) {
        if (strcmp(file_cmd[i].cmd_name, str) == 0) {
            file_cmd[i].cmd_pointer();
            return;
        }
    }
}
*/