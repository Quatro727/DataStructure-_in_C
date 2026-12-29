#include <stdio.h>
#include <stdbool.h>
#include "bfs_adj_mat.h"
#include "queue.h"

int visited[MAX_VERTTICES];
void graph_init(GraphType *g)
{
    int r, c;
    
    g->n++;

    for (r = 0; r < MAX_VERTTICES; r++)
        for (c = 0; c < MAX_VERTTICES; c++)
            g->adj_mat[r][c] = 0;
}

void insert_vertex(GraphType *g, int v)
{
    if (((g->n) + 1) > MAX_VERTTICES) {
        fprintf(stderr, "Graph: exceeds the limit of vertex!!!");
        return;
    }
    g->n++;
}

void insert_edge(GraphType *g, int start, int end)
{
    if (start >= g->n || end >= g->n) {
        fprintf(stderr, "Graph: error in index of vertex");
        return;
    }
    g->adj_mat[start][end] = 1;
    g->adj_mat[end][start] = 1;
}

void bfs_mat(GraphType *g, int v)
{
    int w;
    QueueType q;

    queue_init(&q);
    visited[v] = true;
    printf("Visit %d -> ", v);
    enqueue(&q, v);
    while (!is_empty(&q)) {
        v = dequeue(&q);
        for (w = 0; w < g->n; w++) 
            if (g->adj_mat[v][w] && !visited[w]) {
                visited[w] = true;
                printf("Visit %d -> ", w);
                enqueue(&q, w);
            }
    }
}

