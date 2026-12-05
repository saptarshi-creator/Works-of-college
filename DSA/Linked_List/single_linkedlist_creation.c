#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;
node *create (int n)
{
    node *head,*q,*r;
    int i;

    printf("\n---------------Creating------------------\n");

    head = (node*)malloc(sizeof(node));

    printf("\nEnter data of head node : ");
    int status = scanf("%d",(&head->data));

    printf("\nStatus of scanf : %d",status);
    printf("\nHead data =%d",head->data);

    head->next = NULL;
    q=head;

    for(i = 0 ; i< n-1 ; i++)
    {
        printf("\nLoop iteration:%d\n",i);

        r = (node*)malloc(sizeof(node));

        printf("\nEnter data of node:");
        scanf("%d",(&r->data));

        r->next = NULL;
        q->next = r;
        q = r;
    }
    return head;

}

int main(){

    int n;
    node *head;
    printf("Enter number of nodes : ");
            scanf("%d",&n);

            head = create(n);
            
}

