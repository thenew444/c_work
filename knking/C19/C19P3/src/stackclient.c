#include <stdio.h>
#include "../include/stackADT3.h"

int main(void)
{
    Stack s1, s2;
    int n;

    s1 = create();
    s2 = create();

    push(s1, 1);
    printf("Len of s1 is %d.\n", length(s1));
    push(s1, 2);
    printf("Len of s1 is %d.\n", length(s1));

    n = pop(s1);
    printf("Popped %d from s1. Length of s1 is %d.\n", n, length(s1));
    push(s2, n);
    printf("Len of s2 is %d.\n", length(s2));
    n = pop(s1);
    printf("Popped %d from s1. Length of s1 is %d.\n", n, length(s1));
    push(s2, n);
    printf("Len of s2 is %d.\n", length(s2));

    destroy(s1);
    s1 = NULL;

    while (!is_empty(s2))
        printf("Popped %d from s2. Length of s2 is %d.\n", pop(s2), length(s2));

    push(s2, 3);
    printf("Len of s2 is %d.\n", length(s2));
    make_empty(s2);
    printf("Len of s2 is %d.\n", length(s2));
    if (is_empty(s2))
        printf("s2 is empty. Length of s2 is %d.\n", length(s2));
    else
        printf("s2 is not empty. Length of s2 is %d.", length(s2));

    destroy(s2);
    s2 = NULL;

    return 0;
}