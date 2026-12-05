#include <stdio.h>
#include <stdlib.h>


typedef struct double_linkedlist
{
    int data;
    struct double_linkedlist *next;
    struct double_linkedlist *prev;
    
} dnode;


//Insertion of Double Linked List

void insertion(dnode **head, int data, int pos)
{
    int k = 1;

    dnode *newnode, *temp;
    temp = *head;

    newnode = (dnode*)malloc(sizeof(dnode));
    newnode->data = data;
    newnode->next = NULL;
    newnode->prev = NULL;

    //At the beginning
    
    if(pos == 1)
    {
        newnode->next = *head;
        
        if(*head)
        {
            (*head)->prev = newnode;
        }    

        *head = newnode;
        return;
        
    }

    if(*head == NULL)
    {
        printf("\nInvalid position!\n");
        free(newnode);
        return;
    }

    //At any position (except first) i.e. the middle and the end
    else
    {
        while((k<pos-1) && (temp->next != NULL))
        {
            temp = temp->next;
            k++;
            
        }

        // Invalid position

    if(k != pos - 1)
    {
        printf("\nInvalid position!\n");
        free(newnode);
        return;
    }



        newnode->next = temp->next;
        newnode->prev = temp;

        if(temp->next)
        {
            temp->next->prev = newnode;
        }

        temp->next = newnode;
        return;
        

    }

}

int main(){

    int data,pos;
    dnode *head = NULL;

    printf("\nEnter the position to enter the node: ");
            scanf("%d", &pos);

            printf("Enter the data of the node: ");
            scanf("%d",&data);

            insertion(&head, data, pos);
            
}