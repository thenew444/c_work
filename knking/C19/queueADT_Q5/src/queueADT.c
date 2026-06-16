#include "../include/queueADT.h"
#include <stdlib.h>
#include <stdio.h>

struct queue_type {
    Item contents[MAX_ARRAY_LENGTH];
    int empty_slot, remove_slot, in_queue;
};

static void terminate(const char *message)
{
    fprintf(stderr, "%s", message);
    exit(EXIT_FAILURE);
}

Queue *q_create(void)
{
    Queue *q = malloc(sizeof(struct queue_type));
    if (q == NULL)
        terminate("Error in q_create: could not create queue.\n");
    q->empty_slot = q->in_queue = q->remove_slot = 0;
    return q;
}

void q_destroy(Queue *q)
{
    free(q);
}

void q_insert(Queue *q, Item i)
{
    if (q_is_full(q)) {
        terminate("Error in q_remove: q is full.\n");
    }
    q->contents[q->empty_slot++] = i;
    q->empty_slot %= MAX_ARRAY_LENGTH;
    q->in_queue++;
}

void q_remove(Queue *q)
{
    if (q_is_empty(q)) {
        terminate("Error in q_remove: q is empty.\n");
    }
    Item i = q->contents[(q->remove_slot++)];
    q->remove_slot %= MAX_ARRAY_LENGTH;
    q->in_queue--;
}

Item q_first(Queue *q)
{
    return q->contents[q->remove_slot];
}

Item q_last(Queue *q)
{
    int last = (q->empty_slot - 1 + MAX_ARRAY_LENGTH) % MAX_ARRAY_LENGTH;
    return q->contents[last];
}

bool q_is_empty(Queue *q)
{
    return q->in_queue == 0;
}

bool q_is_full(Queue *q)
{
    return q->in_queue == MAX_ARRAY_LENGTH;
}