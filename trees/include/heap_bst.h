#ifndef _HEAP_BST_H_
#define _HEAP_BST_H_

typedef struct heap_bst heap_bst;

heap_bst* heap_bst_create();
int heap_bst_search(heap_bst* hb, int info);
int heap_bst_insert(heap_bst** hb, int info);
int heap_bst_delete(heap_bst** hb, int info);
void free_heap_bst(heap_bst** hb);
void heap_bst_print(heap_bst* hb);

#endif