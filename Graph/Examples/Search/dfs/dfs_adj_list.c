/* Implementation of DFS - Adjacency List */

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define MAX_VERTTICES 50

typedef struct GraphNode {
    int vertex;
    struct GraphNode *link;
} GraphNode;

typedef struct GraphType {
    int n;
    GraphNode *adj_list[MAX_VERTTICES];
} GraphType;

int visited[MAX_VERTTICES];

//initialize a graph
void init(GraphType *g)
{
    int v;
    g->n = 0;
    for (v = 0; v < MAX_VERTTICES; v++) 
        g->adj_list[v] = NULL;
}

//insert a vertex 
void insert_vertex(GraphType *g, int v)
{
    if (((g->n) + 1) > MAX_VERTTICES) {
        fprintf(stderr, "Graph: exceeds a limit of vertex");
        return;
    }
    g->n++;
}

//insert a edge
void insert_edge(GraphType *g, int u, int v)
{
    GraphNode *node;

    if (u >= g->n || v >= g->n) {
        fprintf(stderr, "Graph: error in index of vertex");
        return;
    }

    node = malloc(sizeof(GraphNode));

    node->vertex = v;
    node->link = g->adj_list[u];

    g->adj_list[u] = node;
}

void dfs_list(GraphType *g, int v)
{
    GraphNode *w;

    visited[v] = TRUE;
    printf("Vertex %d -> ", v);
    for (w = g->adj_list[v]; w; w = w->link)
        if (!visited[w->vertex])
            dfs_list(g, w->vertex);
}

int main(void)
{
    int i;
    GraphType *g;

    g = malloc(sizeof(GraphType));

    init(g);

    for (i = 0; i < 4; i++) 
        insert_vertex(g, i);

    insert_edge(g, 0, 1);
    insert_edge(g, 1, 0);
    insert_edge(g, 0, 2);
    insert_edge(g, 2, 0);
    insert_edge(g, 0, 3);
    insert_edge(g, 3, 0);
    insert_edge(g, 1, 2);
    insert_edge(g, 2, 1);
    insert_edge(g, 2, 3);
    insert_edge(g, 3, 2);

    printf("---- BFS ----\n");
    dfs_list(g, 0);
    printf("\n");

    free(g);
    return 0;
}
