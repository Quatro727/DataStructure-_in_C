#ifndef QUEUE_H
#define QUEUE_h

#include <stdbool.h>

#define MAX_QUEUE_SIZE 10

typedef int element;

typedef struct {
    element queue[MAX_QUEUE_SIZE];
    int front, rear;
} QueueType;

//function prototypes
void error(char *message);                              //error message
void queue_init(QueueType *q);                          //initialize a queue
bool is_empty(QueueType *q);                            //check whether queue is full or not
bool is_full(QueueType *q);                             //check whether queue is empty or not
void enqueue(QueueType *q, element item);               //insert a element to queue
element dequeue(QueueType *q);                          //extract one element from queue

#endif
