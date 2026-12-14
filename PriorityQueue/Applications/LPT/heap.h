#ifndef HEAP_H
#define HEAP_H

#include <stdio.h>
#include <stdlib.h>

#define MAX_ELEMENT 200

//define heap structure and it's elements
typedef struct {
    int id;
    int avail;
} element;

typedef struct {
    element heap[MAX_ELEMENT];
    int heap_size;
} HeapType;

//function prototypes
HeapType* create(void);
void init(HeapType *h);
void insert_min_heap(HeapType *h, element item);
element delete_min_heap(HeapType *h);

#endif
