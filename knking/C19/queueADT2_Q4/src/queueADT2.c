/*
(b) Write a linked-list implementation of the queue module described in Excersize
    1. Use two pointers, one pointing to the first node in the list and the other
    pointing to the last node. When an item is inserted into the queue, add it to
    the end of the list. When an item is removed from the queue, delete the first
    node in the list.
*/

#include "../include/queueADT.h"
#include <stdlib.h>
#include <stdio.h>

struct node {
    Item content;
    struct node *next;
};

struct queue_type {
    struct node *first;
    struct node *last;
    int in_queue;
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
    q->first = q->last = NULL;
    q->in_queue = 0;
    return q;
}

void q_destroy(Queue q)
{
    struct node **pp = &q->first;
    while (*pp != NULL) {
        struct node *to_free = *pp;
        pp = &(*pp)->next;
        free(to_free);
    }
    free(q);
}

void q_insert(Queue q, Item i)
{
    if (q_is_full(q)) {
        terminate("Error in q_remove: q is full.\n");
    }
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL)
        terminate("Error in q_insert: node couldn't be created.\n");
    new_node->content = i;
    new_node->next = NULL;
    if (q->last != NULL) {
        q->last->next = new_node;
    }
    q->last = new_node;
    if (q->first == NULL) {
        q->first = new_node;
    }
    q->in_queue++;
}

void q_remove(Queue q)
{
    if (q_is_empty(q))
        terminate("Error in q_remove: queue is empty.\n");
    struct node *to_free = q->first;
    q->first = q->first->next;
    if (q->first == NULL) q->last = NULL;
    free(to_free);
    q->in_queue--;
}

Item q_first(Queue q)
{
    return q->first->content;
}

Item q_last(Queue q)
{
    return q->last->content;
}

bool q_is_empty(Queue q)
{
    return q->in_queue == 0;
}

bool q_is_full(Queue q)
{
    return false;
}