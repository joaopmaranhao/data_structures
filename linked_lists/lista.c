#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

typedef struct list_node {
    int info;
    struct list_node* next;
} list_node;

list_node* create_node(int info) {
    list_node* novo = malloc(sizeof(list_node));
    if (novo == NULL) return NULL;

    novo->info = info;
    novo->next = NULL;
    return novo;
}

int insert_front(list_node** phead, int info) {
    list_node* novo = create_node(info);
    if (!novo) return 0;

    novo->next = *phead;
    *phead = novo;
    return 1;
}

int insert_back(list_node** phead, int info) {
    list_node* novo = create_node(info);
    if (!novo) return 0;

    if (*phead == NULL) {
        *phead = novo;
        return 1;
    }

    list_node* aux = *phead;
    while (aux->next != NULL)
        aux = aux->next;

    aux->next = novo;
    return 1;
}

int insert_in(list_node** phead, int info, int idx) {
    if (idx < 0) return 0;

    if (idx == 0)
        return insert_front(phead, info);

    list_node* aux = *phead;
    int count = 0;

    while (aux != NULL && count < idx - 1) {
        aux = aux->next;
        count++;
    }

    if (aux == NULL) return 0;

    list_node* novo = create_node(info);
    if (!novo) return 0;

    novo->next = aux->next;
    aux->next = novo;
    return 1;
}


list_node* search_info(list_node* head, int info) {
    while (head != NULL) {
        if (head->info == info)
            return head;
        head = head->next;
    }
    return NULL;
}

list_node* search_index(list_node* head, int idx) {
    int count = 0;

    while (head != NULL) {
        if (count == idx)
            return head;
        head = head->next;
        count++;
    }
    return NULL;
}

int remove_info(list_node** phead, int info) {
    if (*phead == NULL) return 0;

    if ((*phead)->info == info) {
        list_node* temp = *phead;
        *phead = temp->next;
        free(temp);
        return 1;
    }

    list_node* aux = *phead;
    while (aux->next != NULL && aux->next->info != info)
        aux = aux->next;

    if (aux->next == NULL) return 0;

    list_node* temp = aux->next;
    aux->next = temp->next;
    free(temp);
    return 1;
}

int remove_index(list_node** phead, int idx) {
    if (*phead == NULL || idx < 0) return 0;

    if (idx == 0) {
        list_node* temp = *phead;
        *phead = temp->next;
        free(temp);
        return 1;
    }

    list_node* aux = *phead;
    int count = 0;

    while (aux->next != NULL && count < idx - 1) {
        aux = aux->next;
        count++;
    }

    if (aux->next == NULL) return 0;

    list_node* temp = aux->next;
    aux->next = temp->next;
    free(temp);
    return 1;
}
