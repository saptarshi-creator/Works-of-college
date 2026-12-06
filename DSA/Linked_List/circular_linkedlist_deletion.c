#include <stdio.h>
#include <stdlib.h>

typedef struct cnode{
    int data;
    struct cnode *next;
}cnode;

void delete_node(cnode **head, int pos){
    int k = 1;
    cnode *p, *q;

    if (*head==NULL || pos<1){
        return;
    }

    p = q = *head;

    if(pos==1){
        if(p->next==p){
            *head = NULL;
            free(p);
            return;
        }

        while(q->next!=*head){
            q = q->next;
        }

        *head = p->next;
        q->next = p->next;
        free(p);
        return;
    }

    while(q->next!=*head && k<pos-1){
        k++;
        q = q->next;
    }

    if(k<pos-1 || q->next==*head){
        return;
    }

    p = q->next;
    q->next = p->next;
    free(p);
}

int main(){
    int pos;
    cnode *head = NULL;

    printf("Enter the position to delete the node: ");
    
    if (scanf("%d", &pos) != 1){
        return 1;
    }

    delete_node(&head, pos);
    
    return 0;
}