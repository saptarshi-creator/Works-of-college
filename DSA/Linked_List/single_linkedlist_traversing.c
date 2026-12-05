#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void traverse(node *head)
{
    int count = 0;

    node *p;
    p=head;
    
    printf("\n--------------Traversing--------------\n");

    printf("\nThe linked list is: ");

    while(p!=NULL)
    {
        printf("%d-> ",p->data);
        count++;
        p=p->next;
    }
    printf("NULL\n");
    printf("\n\nTotal number of node is : %d\n\n",count);
    
}


int main(){

    node *head;
    printf("---------TRAVERSING---------");
    traverse(head);
            
}