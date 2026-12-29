#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void error(char *message)
{
    fprintf(stderr, "%s\n", message);
    exit(1);
}

void queue_init(QueueType *q)
{
    q->front = 0;
    q->rear = 0;
}

bool is_empty(QueueType *q)
{
    return (q->front == q->rear);
}

bool is_full(QueueType *q)
{
    return ((q->rear + 1) % MAX_QUEUE_SIZE == q->front);
}

void enqueue(QueueType *q, element item)
{
    if (is_full(q))
        error("Queue is FULL!!");

    q->rear = (q->rear + 1) % MAX_QUEUE_SIZE;
    q->queue[q->rear] = item;
}

element dequeue(QueueType *q)
{
    if (is_empty(q))
        error("Queue is EMPTY!!!");

    q->front = (q->front + 1) % MAX_QUEUE_SIZE;

    return q->queue[q->front];
}
