#include <stdio.h>
#include <stdlib.h>

typedef struct darrstack{
    int *array;
    int top;
    int capacity;
}darrstack;

darrstack *create(){
    darrstack *s = (darrstack *)malloc(sizeof(darrstack));
    s->capacity = 1;
    s->array = (int *)malloc(sizeof(int)*s->capacity);
    s->top = -1;
    return s;
}

int isFullStack(darrstack *s){
    return (s->top == s->capacity-1);
}

int isEmptyStack(darrstack *s){
    return (s->top == -1);
}

void doublestack(darrstack *s){
    s->capacity *= 2;
    s->array = realloc(s->array, sizeof(int)*s->capacity);
}

//PUSH
void push(darrstack *s, int data){
    if(isFullStack(s)){
        doublestack(s);
    }
    else{
        s->array[++(s->top)] = data;
    }
}

//POP
int pop(darrstack *s){
    if(isEmptyStack(s)){
        printf("Stack Underflow");
        return-1;
    }
    else{
        return (s->array[(s->top)--]);
    }
}

int main(){
    darrstack *s = create();
    printf("Dynamic Stack Created Successfully");
}