#ifndef _QUEUE_H_
#define _QUEUE_H_

#include <stdio.h>
#include <stdlib.h>

#define QUEUE_SIZE 10

typedef struct queue queue;

queue* queue_create();
int queue_is_empty(queue* q);
int queue_is_full(queue* q);
int queue_size(queue* q);
int queue_insert(queue* q, int info);
int queue_remove(queue* q, int* rm_value);
void queue_free(queue** q);
void queue_print(queue* q);

#endif