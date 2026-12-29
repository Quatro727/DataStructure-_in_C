/* Implementation of DFS - Adjacency matrix */
#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0
#define MAX_VERTTICES 50

typedef struct GraphTyp {
    int n; // the number of vertex
    int adj_mat[MAX_VERTTICES][MAX_VERTTICES];
} GraphType;

int visited[MAX_VERTTICES];

//initialize the graph
void init(GraphType *g)
{
    int r, c;
    g->n = 0;

    for (r = 0; r < MAX_VERTTICES; r++) 
        for (c = 0; c < MAX_VERTTICES; c++)
            g->adj_mat[r][c];
}

//insert a vertex
void insert_vertex(GraphType *g, int v)
{
    if (((g->n) + 1) > MAX_VERTTICES) {
        fprintf(stderr, "Graph: exceeds a limit if vertex");
        return;
    }
    g->n++;
}

//insert a edge
void insert_edge(GraphType *g, int start, int end)
{
    if (start >= g->n || end >= g->n) {
        fprintf(stderr, "Graph: error in index of vertex");
        return;
    }
    g->adj_mat[start][end] = 1;
    g->adj_mat[end][start] = 1;
}

//dfs on graph represented as adjacency matrix
void dfs_mat(GraphType *g, int v)
{
    int w;
    visited[v] = TRUE;

    printf("Vertex %d -> ", v);         //prints the vertex which u visited
    
    for (w = 0; w < g->n; w++) 
        if (g->adj_mat[v][w] && !visited[w])
            dfs_mat(g, w);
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
    insert_edge(g, 0, 2);
    insert_edge(g, 0, 3);
    insert_edge(g, 1, 2);
    insert_edge(g, 2, 3);

    printf("Depth first search\n");
    dfs_mat(g, 0);

    printf("\n");

    free(g);

    return  0;
}
