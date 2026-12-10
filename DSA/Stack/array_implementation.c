#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 100

typedef struct array_stack{
    int top;
    int capacity;
    int *array;
}arrstack;

arrstack *create_stack(){
    arrstack *s = (arrstack *)malloc(sizeof(arrstack));

    if(!s){
        return NULL;
    }

    s->capacity = MAXSIZE;
    s->top = -1;
    s->array = (int *)malloc(sizeof(int)*s->capacity);

    if(!s->array){
        return NULL;
    }

    return s;
};

//FULL STACK
int isFullStack(arrstack *s){
    return (s->top == s->capacity-1);
}

//EMPTY STACK
int isEmptyStack(arrstack *s){
    return (s->top == -1);
}

//PUSH
void push(arrstack *s, int data){
    if(isFullStack (s)){
        printf("Stack Overflow");
    }
    else{
        s->array[++(s->top)] = data;
    }
}

//POP
int pop(arrstack *s){
    if(isEmptyStack(s)){
        printf("Stack Underflow");
        return -1;
    }
    else{
        return (s->array[(s->top)--]);
    }
}

int main(){
    arrstack *s = create_stack();
    printf("Stack created Successfully");

}