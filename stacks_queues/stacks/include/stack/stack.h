#ifndef _STACK_H_
#define _STACK_H_

#include <stdio.h>
#include <stdlib.h>

#define STACK_SIZE 10

typedef struct stack stack;

stack* stack_create();
void stack_free(stack** s);
int stack_is_full(stack* s);
int stack_is_hollow(stack* s);
int stack_size(stack* s);
int stack_push(stack* s, int info);
int stack_pop(stack* s, int* rm_value);
int stack_top(stack* s);

#endif
