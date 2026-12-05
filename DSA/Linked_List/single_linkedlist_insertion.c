#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void insertion(node **head, int data, int pos)
{
    int k=1;

    node *p, *q, *newnode;

    newnode = (node*)malloc(sizeof(node));

    newnode -> data = data;

    p = *head;
    q = NULL;

    if(pos == 1)
    {
        newnode -> next = p;
        *head = newnode;
    }
    else{
        while((p!=NULL)&&(k<pos))
        {
            k++;
            q = p;
            p = p->next;
        }

        q->next = newnode;
        newnode->next = p;
    }
}

int main(){

    int data, pos;
    node *head;
    printf("\nEnter the position to enter the newnode:");
            scanf("%d",&pos);

            printf("Enter data of newnode");
            scanf("%d",&data);

            insertion(&head, data, pos);
            
}