#include <stdio.h>
#include <stdlib.h>

#define MIN_CAPACITY 1
#define MAX_CAPACITY 3000
#define MIN_KEY 0
#define MAX_KEY 10000
#define MIN_VALUE 0
#define MAX_VALUE 100000

typedef struct {
    int capacity;
    struct LRU_node* first;
    struct LRU_node* last;
    struct LRU_node** key_table;
} LRUCache;

struct LRU_node {
    int key;
    int value;
    struct LRU_node* next;
    struct LRU_node* prev;
};

int main(void)
{
    return 0;
}

static void move_to_end(LRUCache* obj, struct LRU_node* node) {

    if (obj->capacity == 1) return;

    struct LRU_node* prev_node = node->prev;
    struct LRU_node* next_node = node->next;
    struct LRU_node* last_node = obj->last;

    if (next_node == NULL && prev_node == NULL) {
        node->prev = last_node;
        if (last_node != NULL)
            last_node->next = node;
        obj->last = node;
        return;
    }

    if (next_node == NULL)
        return;

    if (prev_node == NULL) {
        next_node->prev = NULL;
        obj->first = next_node;
    } else {
        next_node->prev = prev_node;
        prev_node->next = next_node;
    }
    last_node->next = node;
    node->prev = obj->last;
    node->next = NULL;
    obj->last = node;
}

//

LRUCache* lRUCacheCreate(int capacity) {

    if (capacity < MIN_CAPACITY || capacity > MAX_CAPACITY) {
        fprintf(stderr, "capacity must be 1-3000");
        exit(1);
    }

    LRUCache* obj = malloc(sizeof(LRUCache));
    if (obj == NULL) {
        fprintf(stderr, "malloc in LRUcreate failed");
        exit(1);
    }

    obj->capacity = capacity;
    obj->first = NULL;
    obj->last = NULL;
    obj->key_table = calloc(MAX_KEY + 1, sizeof(struct LRU_node*));
    if (obj->key_table == NULL) {
        free(obj);
        fprintf(stderr, "calloc in LRUcreate failed");
        exit(1);
    }

    for (int i = 0; i < capacity; i++) {

        struct LRU_node* node = malloc(sizeof(struct LRU_node));
        if (node == NULL) {
            fprintf(stderr, "malloc in LRUcreate failed");
            exit(1);
        }

        node->key = -1;
        node->value = -1;
        node->next = NULL;
        node->prev = NULL;
        if (i == 0) obj->first = node;
        move_to_end(obj, node);
    }

    return obj;
}

//

int lRUCacheGet(LRUCache* obj, int key) {
    struct LRU_node** table = obj->key_table;

    struct LRU_node* key_address = table[key];

    if (key_address != NULL) {
        move_to_end(obj, key_address);
        return key_address->value;
    } else {
        return -1;
    }
}

//

void lRUCachePut(LRUCache* obj, int key, int value) {

    if (key < MIN_KEY || key > MAX_KEY) {
        fprintf(stderr, "key must be 0-10000");
        exit(1);
    }

    if (value < MIN_VALUE || value > MAX_VALUE) {
        fprintf(stderr, "value must be 0-100000");
        exit(1);
    }

    struct LRU_node* key_address = obj->key_table[key];
    struct LRU_node* first = obj->first;

    if (key_address != NULL) {
        key_address->value = value;
        move_to_end(obj, key_address);
    } else {
        first->value = value;
        if (first->key != -1)
            obj->key_table[first->key] = NULL;
        first->key = key;
        obj->key_table[first->key] = first;
        move_to_end(obj, first);
    }
}

//

void lRUCacheFree(LRUCache* obj) {
    if (obj == NULL) return;

    struct LRU_node* nodptr = obj->first;

    while (nodptr != NULL) {
        struct LRU_node* to_free = nodptr;
        nodptr = to_free->next;
        free(to_free);
    }

    free(obj->key_table);
    free(obj);
}