#include <stdio.h>
#include <stdlib.h>
#include "bfs_adj_mat.h"

int main(void)
{
    int i;
    GraphType *g;

    g = malloc(sizeof(GraphType));

    graph_init(g);

    for (i = 0; i < 6; i++)
        insert_vertex(g, i);

    insert_edge(g, 0, 2);
    insert_edge(g, 2, 1);
    insert_edge(g, 2, 3);
    insert_edge(g, 0, 4);
    insert_edge(g, 4, 5);
    insert_edge(g, 1, 5);

    printf("BFS\n");
    bfs_mat(g, 0);
    printf("\n");

    free(g);

    return 0;
}
