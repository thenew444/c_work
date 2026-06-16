/*
6.  Modify programming project 5 so that the items in a queue are stored in
a dynamically allocated array whose length is passed to the create function.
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