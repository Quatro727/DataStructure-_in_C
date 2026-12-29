#ifndef BFS_ADJ_MATRIX_H
#define BFS_ADJ_MATRIX_H

#define MAX_VERTTICES 50

typedef struct GraphType {
    int n;
    int adj_mat[MAX_VERTTICES][MAX_VERTTICES];
} GraphType;

extern int visited[MAX_VERTTICES];

/* function prototypes */
void graph_init(GraphType *g);
void insert_vertex(GraphType *g, int v);
void insert_edge(GraphType *g, int start, int end);
void bfs_mat(GraphType *g, int v);

#endif
