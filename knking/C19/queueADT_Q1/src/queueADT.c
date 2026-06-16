/*
3.  (a) Write an array-based implementation of the queue module described in Excersize
    1. Use three integers to keep track of the queue's status, with one integer
    storing the position of the first empty slot in the array (used when an item
    is inserted), the second storing the position of the next item to be removed,
    and the third stroing the number of items in the queue. An insertion or removal
    that would cause either of the first two integers to be incremented past the
    end of the array should instead reset the variable to zero, thus causing it to
    "wrap around" to the beginning of the array.
*/

#include "../include/queueADT.h"
#include <stdlib.h>
#include <stdio.h>


struct queue_type {
    Item *contents;
    int empty_slot, remove_slot, in_queue, size;
};

static void terminate(const char *message)
{
    fprintf(stderr, "%s", message);
    exit(EXIT_FAILURE);
}

Queue q_create(int size)
{
    Queue q = malloc(sizeof(struct queue_type));
    if (q == NULL)
        terminate("Error in q_create: could not create queue.\n");
    q->contents = malloc(sizeof(Item) * size);
    if (q->contents == NULL) {
        free(q);
        terminate("Error in q_create: could not create queue.\n");
    }
    q->empty_slot = q->in_queue = q->remove_slot = 0;
    q->size = size;
    return q;
}

void q_destroy(Queue q)
{
    free(q->contents);
    free(q);
}

void q_insert(Queue q, Item i)
{
    if (q_is_full(q)) {
        terminate("Error in q_remove: q is full.\n");
    }
    q->contents[q->empty_slot++] = i;
    q->empty_slot %= q->size;
    q->in_queue++;
}

void q_remove(Queue q)
{
    if (q_is_empty(q)) {
        terminate("Error in q_remove: q is empty.\n");
    }
    Item i = q->contents[(q->remove_slot++)];
    q->remove_slot %= q->size;
    q->in_queue--;
}

Item q_first(Queue q)
{
    return q->contents[q->remove_slot];
}

Item q_last(Queue q)
{
    int last = (q->empty_slot - 1 + q->size) % q->size;
    return q->contents[last];
}

bool q_is_empty(Queue q)
{
    return q->in_queue == 0;
}

bool q_is_full(Queue q)
{
    return q->in_queue == q->size;
}