#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

typedef struct node{
        int info;
        struct node* next;
        struct node* prev;
}queue_node;

typedef struct queue {
        queue_node* front;
        queue_node* rear;
}queue;

queue_node* create_node(int info){
        queue_node* n = (queue_node*)malloc(sizeof(queue_node));
        if(n == NULL) return NULL;
        n->info = info;
        n->next = NULL;
        n->prev = NULL;
        return n;
}

queue* queue_create(){
        queue* q = (queue*)malloc(sizeof(queue));
        if(q == NULL) return NULL;
        q->front = NULL;
        q->rear = NULL;
        return q;
}

void queue_free(queue** pq){
        if(pq == NULL || *pq == NULL) return;
        
        queue_node* aux = (*pq)->front;
        while(aux != NULL){
                queue_node* temp = aux;
                aux = aux->next;
                free(temp);
        }
        free(*pq);
        *pq = NULL;
}

int queue_is_empty(queue* q){
        if(q == NULL) return -1;
        return (q->front == NULL);
}

int queue_size(queue* q){
        if(q == NULL) return -1;
        int count = 0;
        queue_node* aux = q->front;
        while(aux != NULL){
                count++;
                aux = aux->next;
        }
        return count;
}

int queue_insert(queue* q, int info){
        if(q == NULL) return -1;
        queue_node* new = create_node(info);
        if(new == NULL) return -1;
        if(q->rear == NULL){
                q->front = new;
                q->rear = new;
        } else {
                q->rear->next = new;
                new->prev = q->rear;
                q->rear = new;
        }
        return 0;
}

int queue_remove(queue* q,  int* rm_value){
        if(q == NULL || q->front == NULL) return -1;
        queue_node* temp = q->front;
        *rm_value = temp->info;

        q->front = q->front->next;
        if(q->front != NULL) {
                q->front->prev = NULL;
        }else{
                q->rear = NULL;
        }
        free(temp);
        return 0;
}

void queue_print(queue* q){
        if(q == NULL) return;
        queue_node* aux = q->front;
        while(aux != NULL){
                printf("%d ", aux->info);
                aux = aux->next;
        }
        printf("\n");
}