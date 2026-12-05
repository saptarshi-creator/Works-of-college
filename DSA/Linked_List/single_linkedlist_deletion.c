#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void deletion(node **head, int pos)
{
    int k=1;
    node *p, *q;

    p=*head;

    if(pos==1)
    {
        (*head) = (*head)->next;
        free(p);
    }

    else
    {
        while((p!=NULL)&&(k<pos))
        {
            k++;
            q=p;
            p=p->next;
        }
        if(p == NULL)
        {
            printf("Position not found");
        }
        else
        {
        q->next = p->next;
        free(p);
        }
    }
}

int main(){

    int pos;
    node *head;
    printf("\nEnter position to delete a node: ");
            scanf("%d",&pos);

            deletion(&head, pos);

            
}