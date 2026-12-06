#ifndef NODE_BST_H
#define NODE_BST_H

typedef struct bst_node {
        int info;
        struct bst_node* left_child;
        struct bst_node* right_child;
} bst_node;

typedef struct bst {
        bst_node* root;
} bst;

bst* bst_create();
int bst_insert(bst* t, int info);
bst_node* bst_node_search(bst_node* n, int info);
bst_node* bst_search(bst* t, int info);
int bst_node_remove(bst_node** n, int info);
int bst_remove(bst* t, int info);
void bst_destroy(bst* t);