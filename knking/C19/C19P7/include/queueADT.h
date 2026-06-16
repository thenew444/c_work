/*
7.  Modify programming project 5 so that the items in a queue are stored in
a linked list (see Exercise 3(b)).
*/

#ifndef QUEUEADT_H
#define QUEUEADT_H

#include <stdbool.h>

typedef struct queue_type *Queue;
typedef int Item;

Queue q_create(void);
void q_destroy(Queue q);
void q_insert(Queue q, Item i);
void q_remove(Queue q);
Item q_first(Queue q);
Item q_last(Queue q);
bool q_is_empty(Queue q);
bool q_is_full(Queue q);

#endif