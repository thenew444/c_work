#include "../include/LRU.h"

#include <stdlib.h>
#include <stdio.h>


struct LRU_type {
    struct LRU_node *first;
};

struct LRU_node {
    int key;
    int value;
    int placement;
    struct LRU_node *next;
};

LRU LRUcreate(int size)
{
    LRU obj = malloc(size * sizeof(struct LRU_type));
    if (obj == NULL) {
        fprintf(stderr, "malloc in LRUcreate failed");
        exit(1);
    }
    obj->first = NULL;

    for (int i = 0; i < size; i++) {
        struct LRU_node *node = malloc(sizeof(struct LRU_node));
        if (node == NULL) {
            fprintf(stderr, "malloc in LRUcreate failed");
            exit(1);  
        }
        node->key = -1;
        node->value = -1;
        node->placement = -1;
        node->next = obj->first;
        obj->first = node;
    }
    return obj;
}

int LRUget(LRU obj, int key)
{
    struct LRU_node *nodptr = obj->first;

    while (nodptr != NULL) {
        if (nodptr->key == key) {
            return nodptr->value;
        }
    }

    return -1;

//if key exists, return value. move node to the far left.
//if doesnt exist return -1
}

void LRUset(LRU obj, int key, int value)
{
    static int count = 0;
    struct LRU_node *nodptr = obj->first;

    int least_recent = nodptr->placement;
    struct LRU_node *set = nodptr;

    while (nodptr != NULL) {
        if (nodptr->key == key) {
            nodptr->value = value;
            nodptr->placement = count++;
            return;
        }
        if (nodptr->placement < least_recent) {
            least_recent = nodptr->placement;
            set = nodptr;
        }
        nodptr = nodptr->next;
    }

    set->key = key;
    set->value = value;
    set->placement = count++;
}

void LRUdestroy(LRU obj)
{
    struct LRU_node *nodptr = obj->first;

    while (nodptr != NULL) {
        struct LRU_node *to_free = nodptr;
        nodptr = nodptr->next;
        free(to_free);
    }
    free(obj);
}

/*
Have all nodes be made in LRUcreate...
store nodes so the least recently used is stored as the last element in a linked list.
so everytime something is accessed it is moved to the far left with everything else shifting to the right.

so MRU will be pointed to by first and will point at what first was pointing at.

some constraits to add:
1 <= capacity <= 3000
0 <= key <= 10^4
0 <= value <= 10^5
At most 2 * 10^5 calls will be made to get and put.

*/