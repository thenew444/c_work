#ifndef LRU_H
#define LRU_H

typedef struct LRU_type *LRU;

LRU LRUcreate(int size);
int LRUget(LRU obj, int key);
void LRUset(LRU obj, int key, int value);
void LRUdestroy(LRU obj);

#endif