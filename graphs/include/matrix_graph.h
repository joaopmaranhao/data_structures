#ifndef MATRIX_GRAPH_H
#define MATRIX_GRAPH_H

#include <stdio.h>
#include <stdlib.h>

typedef struct graph {
        int num_vertices;
        int** adj_matrix;
} graph;

graph* graph_create(int num_vertices);
graph* graph_destroy(graph* g);
int graph_bfs(graph* g, int start_vertex, int* visited);
int graph_dfs(graph* g, int start_vertex, int* visited);

#endif