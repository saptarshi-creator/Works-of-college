#include <stdio.h>
#include <stdlib.h>

typedef struct cnode{
    struct cnode *next;
    struct cnode *prev;
    int data;
}cnode;

void delete_node(cnode **head, int pos){
    int k = 1;
    cnode *p;

    if(*head == NULL || pos < 1){
        return;
    }
    p = *head;

    //Deletion from the beginning
    if(pos == 1){
        if(p->next == p){
            *head = NULL;
            free(p);
            return;
        }
        p->prev->next = p->next;
        p->next->prev = p->prev;
        *head = p->next;

        free(p);
        return;
    }

    //Deletion from the middle or end
    while(k<pos && p->next!=*head){
        p = p->next;
        k++;
    }
    if(k!=pos){
        return;
    }
    p->prev->next = p->next;
    p->next->prev = p->prev;

    free(p);
    return;
}

int main(){
    int pos;
    cnode *head = NULL;

    printf("Enter the position to delete the node: ");
    scanf("%d",&pos);

    delete_node(&head, pos);
}