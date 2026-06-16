#include <stdio.h>
#include "../include/stackADT3.h"

int main(void)
{
    Stack s1, s2;
    char *n;

    s1 = create();
    s2 = create();

    char *message1 = "Hello void pointer stack.\n";
    char *message2 = "Goodbye void pointer stack.\n";

    push(s1, message1);
    push(s1, message2);

    n = pop(s1);
    printf("Popped \"%s\" from s1.\n", n);
    push(s2, n);
    n = pop(s1);
    printf("Popped \"%s\" from s1.\n", n);
    push(s2, n);

    destroy(s1);
    s1 = NULL;

    while (!is_empty(s2))
        printf("Popped \"%s\" from s2.\n", (char *)pop(s2));

    int num = 3;

    push(s2, &num);

    printf("Popped %d from s2.\n", *(int *)pop(s2));

    make_empty(s2);
    if (is_empty(s2))
        printf("s2 is empty.\n");
    else
        printf("s2 is not empty.\n");

    destroy(s2);
    s2 = NULL;

    return 0;
}