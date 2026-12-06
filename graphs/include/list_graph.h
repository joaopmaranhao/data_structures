#ifndef LIST_GRAPH_H
#define LIST_GRAPH_H

typedef struct graph_node {
        int vertex;
        struct graph_node* next;
} graph_node;

typedef struct graph {
        int num_vertices;
        graph_node** adj_list;
} graph;

graph* graph_create(int num_vertices);
graph* graph_destroy(graph* g);
int graph_bfs(graph* g, int start_vertex, int* visited);
int graph_dfs(graph* g, int start_vertex, int* visited);

#endif