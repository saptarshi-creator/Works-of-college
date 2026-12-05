#include <stdio.h>
#include <stdlib.h>


typedef struct double_linkedlist
{
    int data;
    struct double_linkedlist *next;
    struct double_linkedlist *prev;
    
} dnode;

void deletion(dnode **head, int pos)
{
    dnode *temp;
    temp = *head;

    int k = 1;

      if(*head == NULL)
    {
        printf("\nList is empty!\n");
        return;
    }


    //At the beginning
    if(pos == 1)
    {
        (*head) = (*head)->next;

        if(*head!=NULL)
        {
            (*head)->prev = NULL;
        }    
        free(temp);
        return;
        
        
    }

    else
    {
        while((k<pos) && (temp->next!=NULL))
        {
            k++;
            temp = temp->next;
        }

         // Invalid position

        if(k != pos)
          {
             printf("\nInvalid position!\n");
             return;
          }
        
        temp->prev->next = temp->next;      

        if(temp->next)
        {
            temp->next->prev = temp->prev;
        }
        free(temp);
        return;         


    }
}

int main(){
    
    int pos;
    dnode *head = NULL;

    printf("\nEnter the position to delete the node: ");
            scanf("%d",&pos);

            deletion(&head, pos);
            
}