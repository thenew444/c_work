/*
5.  Modify the queue.h header of Excerize 1 so that it defines a Queue type, where
Queue is a structure containing a fixed-length array (see Excercise 3(a)). Modify
the functions in queue.h to take a Queue * parameter.
*/

#ifndef QUEUEADT_H
#define QUEUEADT_H

#define MAX_ARRAY_LENGTH 100

#include <stdbool.h>

typedef struct queue_type Queue;
typedef int Item;

Queue *q_create(void);
void q_destroy(Queue *q);
void q_insert(Queue *q, Item i);
void q_remove(Queue *q);
Item q_first(Queue *q);
Item q_last(Queue *q);
bool q_is_empty(Queue *q);
bool q_is_full(Queue *q);

#endif