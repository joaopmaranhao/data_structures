#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

typedef struct stack{
	int values[STACK_SIZE];
	int top;
}stack;

stack* stack_create(){
	stack* s = (stack*)malloc(sizeof(stack));
	if(s == NULL){
		printf("Erro ao alocar pilha");	
		return NULL;
	}
	return s;
}

void stack_free(stack** ps){
	if(ps == NULL) return;
	free(*ps);
	ps == NULL;
	return;
}

int stack_is_full(stack* s){
	if(s == NULL) return -1;

	if(s->top == STACK_SIZE - 1) return 1;
	return 0;
}

int stack_is_empty(stack* s){
	if(s == NULL) return -1;

	if(s->top == -1) return 1;
	return 0;
}

int stack_size(stack* s){
	if(s == NULL) return -1;
	return s->top + 1;
}

int stack_push(stack* s, int info){
	if(s == NULL) return -1;

	if(stack_is_full(s)){
		return 0;
	}
	s->top++;
	s->values[s->top] = info;

	return 1;
}

int stack_pop(stack* s, int* pop_value){
	if(s == NULL) return -1;
	if(stack_is_empty(s)) return 0;
	if(pop_value != NULL){
		*(pop_value) = s->values[s->top];
	}
	s->values[s->top] = 0;
	s->top--;
	return 1;
}

int stack_top(stack* s){
	if(s == NULL) return -1;
	return s->values[s->top];
}
