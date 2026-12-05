#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

node *reverse (struct node *head){
    struct node *l , *q , *n ;

    if(head == NULL)
        return NULL;

    l = NULL;
    q = head;
    n = q->next;


    while(q->next!=NULL){
        q->next = l;
        l = q;
        q = n;
        n = q->next;
    }

    q->next = l;
    return q;
}

int main(){

    node *head;
    head = reverse(head);

            
}