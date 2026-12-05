#include <stdio.h>
#include <stdlib.h>


typedef struct double_linkedlist
{
    int data;
    struct double_linkedlist *next;
    struct double_linkedlist *prev;
    
} dnode;

void traverse(dnode *head)
{
    int count = 0;
    dnode *temp = head;

    printf("\n---------Forward Traversing------------\n");

    // Move forward
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        count++;

        // Move to next node
        temp = temp->next;
    }

    printf("NULL\n");
    printf("TOTAL NUMBER OF NODES IS %d\n", count);


    if(head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    
    // Move to last node
    temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }


    printf("\n---------Backward Traversing------------\n");

    // Move backward using prev
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);

        temp = temp->prev;
    }

    printf("NULL\n");
}

int main(){

    dnode *head = NULL;

    traverse(head);

}