#include <stdio.h>
#include "../include/queueADT.h"

int main(void)
{
    Queue q1, q2;

    q1 = q_create();
    q2 = q_create();

    q_insert(q1, 20);
    q_insert(q1, 15);
    q_insert(q1, 28);

    printf("First item is %d. Last item is %d.\n", q_first(q1), q_last(q1));

    q_insert(q2, q_first(q1));
    q_remove(q1);

    printf("First item (q1) is %d. Last item (q1) is %d.\n", q_first(q1), q_last(q1));

    q_insert(q2, q_first(q1));
    q_remove(q1);

    printf("First item (q1) is %d. Last item (q1) is %d.\n", q_first(q1), q_last(q1));

    q_insert(q2, q_first(q1));
    q_remove(q1);

    q_insert(q1, -1);

    printf("First item (q1) is %d. Last item (q1) is %d.\n", q_first(q1), q_last(q1));

    

    q_destroy(q1);
    q1 = NULL;

    printf("First item (q2) is %d. Last item (q2) is %d.\n", q_first(q2), q_last(q2));

    q_destroy(q2);
    q2 = NULL;
    return 0;
}