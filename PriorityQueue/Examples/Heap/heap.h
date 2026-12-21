#ifndef HEAP_H
#define HEAP_H

#include <stdio.h>
#include <stdlib.h>

#define MAX_ELEMENT 200

//define element of heap as structure
typedef struct {
    int key;
} element;

typedef struct {
    element heap[MAX_ELEMENT];
    int heap_size;
} HeapType;

//function prototypes
HeapType *create(void);
void init(HeapType *h);
void insert_max_heap(HeapType *h, element item);
element delete_max_heap(HeapType *h);
#endif

