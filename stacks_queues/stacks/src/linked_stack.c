#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

typedef struct node{
        int info;
        struct node* next;
}stack_node;

typedef struct stack {
        stack_node* top;
}stack;

stack_node* create_node(int info){
        stack_node* n = (stack_node*)malloc(sizeof(stack_node));
        if(n == NULL) return NULL;
        n->info = info;
        n->next = NULL;
        return n;
}

stack* stack_create(){
        stack* s = (stack*)malloc(sizeof(stack));
        if(s == NULL) return NULL;
        s->top = NULL;
        return s;
}

void stack_free(stack** ps){
        if(ps == NULL || *ps == NULL) return;
        
        stack_node* current = (*ps)->top;
        while(current != NULL){
                stack_node* temp = current;
                current = current->next;
                free(temp);
        }
        free(*ps);
        *ps = NULL;
}

void stack_push(stack* s, int info){
        if(s == NULL) return;
        stack_node* n = create_node(info);
        if(n == NULL) return;
        n->next = s->top;
        s->top = n;
}

int stack_pop(stack* s){
        if(s == NULL || s->top == NULL) return -1;
        stack_node* temp = s->top;
        int info = temp->info;
        s->top = s->top->next;
        free(temp);
        return info;
}

int stack_top(stack* s){
        if(s == NULL || s->top == NULL) return -1;
        return s->top->info;
}

int stack_empty(stack* s){
        if(s == NULL) return 1;
        return s->top == NULL;
}