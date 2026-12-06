#ifndef LISTA_H_
#define LISTA_H_

#include <stdio.h>
#include <stdlib.h>

typedef struct list_node list_node;

list_node* create_list(int info);
void destroy_list(list_node** phead);

int insert_front(list_node** phead, int info);
int insert_inpos(list_node** phead, int info, int idx);
int insert_back(list_node** phead, int info);

list_node* search_info(list_node* head, int info);
list_node* search_index(list_node* head, int idx);

int remove_info(list_node** phead, int info);
int remove_index(list_node** phead, int idx);

void print_list(list_node* head);
int sort_list(list_node* head);

#endif