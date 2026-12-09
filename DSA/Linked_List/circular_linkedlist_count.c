#include <stdio.h>
#include <stdlib.h>

typedef struct c_node{
    int data;
    struct c_node *next;
}c_node;

void count_node(c_node *head){
    int count = 0;
    c_node *current = head;

    if(head == NULL){
        printf("\nNUMBER OF NODES : 0\n");
        return;
    }

    do{
        printf("%d",current->data);
        current = current->next;
        count++;
    }while(current!=head);

    printf("\nNUMBER OF NODES : %d\n",count);
}

int main(){
    c_node *head = NULL;
    c_node *newnode, *last = NULL;
    int n, i;

    printf("\nEnter the number of nodes: \n");
    scanf("%d", &n);

    if(n < 0){
        printf("Invalid number of nodes\n");
        return 1;
    }

    // Creation of circular linked list
    for(i = 1; i <= n; i++){
        newnode = (c_node *)malloc(sizeof(c_node));

        if(newnode == NULL){
            printf("Memory allocation failed\n");
            return 1;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL){
            head = newnode;
            last = newnode;
            newnode->next = head;
        }
        else{
            last->next = newnode;
            last = newnode;
            last->next = head;
        }
    }

    printf("\nCircular linked list:\n");
    count_node(head);

    return 0;
}
