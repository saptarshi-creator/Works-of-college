#include <stdio.h>
#include <stdlib.h>

typedef struct cnode{
    int data;
    struct cnode *next;
    struct cnode *prev;
}cnode;

void insert_cnode(cnode **head, int data, int pos){
    int k = 1;
        cnode *p, *newnode;

        if(pos<1){
            return;
        }
        newnode = (cnode *)malloc(sizeof(cnode));

        if(newnode == NULL){
            return;
        }
        newnode -> data = data;
        p = *head;
        if (p == NULL && pos != 1) {
           free(newnode);
           return;
        }

        //Insertion at the Beginning
        if(pos == 1){
            //When there are no nodes in the list 
            if(*head == NULL){
                newnode->next = newnode;
                newnode->prev = newnode;
                *head = newnode;
                return;
            }
            while(p->next != (*head)){
                p = p->next;
            }
            newnode->next = *head;
            newnode->prev = p;
            p->next = newnode;

            (*head)->prev = newnode;
            *head = newnode;
            return;
        }

        //Insertion at the middle or at the end
        while((k<pos-1) && p->next!=*head){
            p = p->next;
            k++;
        }
        
        if (k < pos-1) {
            free(newnode);
            return;
        }
        
        newnode->next = p->next;
        newnode->prev = p;
        p->next->prev = newnode;
        p->next = newnode;
        return;
}

int main(){
    int data,pos;
    cnode *head = NULL;

    printf("Enter the position to enter: ");
    scanf("%d",&pos);

    printf("Enter the data you want to enter: ");
    scanf("%d",&data);

    insert_cnode(&head, data, pos);
}