/*
1.  A queue is similar to a stack, except that items are added at one end but removed
from the other in a FIFO (first-in, first-out) fashion. Operations on a queue 
might include:
    -Inserting an item at the end of the queue
    -Removing an item from the beginning of the queue
    -Returning the first item in the queue (without changing the queue)
    -Returning the last item in the queue (without changing the queue)
    -Testing whether the queue is empty

Write an interface for a queue module in the form of a header file named queue.h.
*/

#ifndef QUEUEADT_H
#define QUEUEADT_H

#include <stdbool.h>

typedef struct queue_type *Queue;
typedef int Item;

Queue q_create(int size);
void q_destroy(Queue q);
void q_insert(Queue q, Item i);
void q_remove(Queue q);
Item q_first(Queue q);
Item q_last(Queue q);
bool q_is_empty(Queue q);
bool q_is_full(Queue q);

#endif