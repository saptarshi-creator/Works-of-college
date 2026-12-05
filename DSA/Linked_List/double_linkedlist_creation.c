#include <stdio.h>
#include <stdlib.h>


typedef struct double_linkedlist
{
    int data;
    struct double_linkedlist *next;
    struct double_linkedlist *prev;
    
} dnode;

//Creation of Double Linked List

dnode *create (int n)
{
    dnode *head, *temp, *newnode;

    int i;

    if(n <= 0)
        return NULL;

    head = (dnode *)malloc(sizeof (dnode));

    printf("\nEnter the Head data: ");
    scanf("%d", &(head->data));


    head->next = NULL;
    head->prev = NULL;
    temp = head;
    

    //For the other nodes

    for(i=0; i<n-1; i++)
    {
        newnode = (dnode *)malloc(sizeof (dnode));

        printf("\nEnter the data: ");
        scanf("%d", &(newnode->data));

        newnode->next = NULL;
        newnode->prev = temp;

        temp->next = newnode;   
        temp = newnode;

    }
    return head;
}

int main(){

    int n;
    dnode *head = NULL;

    printf("\nEnter number of nodes: ");
            scanf("%d",&n);

            head = create(n);

}