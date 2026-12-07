#include <stdio.h>
#include <stdlib.h>

typedef struct cnode{
    int data;
    struct cnode *next;
    struct cnode *prev;
}cnode;

void split(cnode *head, cnode **head1, cnode **head2){
    cnode *p, *last;
    int count = 0;
    int i, first_count;

    *head1 = NULL;
    *head2 = NULL;

    //If there is no head
    if(head == NULL){
        return;
    }
    p = head;

    //Count total nodes
    do{
        count++;
        p = p->next;
    }while(p!=head);

    first_count = (count + 1) / 2;

    *head1 = head;

    //If only one node is present
    if(count == 1)
        return;
    
    p = head;
    last = (head)->prev;

    for(i=1; i<first_count; i++){
        p = p->next;
    }

    //Setting the second head
    *head2 = p->next;

    p->next = *head1;
    (head)->prev = p;

    //Completing the second linked list    
    last->next = *head2;
    (*head2)->prev = last;
}

void display(cnode *head){
    cnode *p;

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    p = head;

    do{
        printf("%d ", p->data);
        p = p->next;
    }while(p != head);

    printf("\n");
}

int main(){
    cnode *head = NULL;
    cnode *head1 = NULL;
    cnode *head2 = NULL;
    cnode *newnode, *last;

    int n, i;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    if(n < 0){
        printf("Invalid number of nodes\n");
        return 1;
    }

    // Creation of circular doubly linked list
    for(i = 1; i <= n; i++){
        newnode = (cnode *)malloc(sizeof(cnode));

        if(newnode == NULL){
            printf("Memory allocation failed\n");
            return 1;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL){
            head = newnode;
            newnode->next = newnode;
            newnode->prev = newnode;
        }
        else{
            last = head->prev;

            last->next = newnode;
            newnode->prev = last;

            newnode->next = head;
            head->prev = newnode;
        }
    }

    printf("\nOriginal circular doubly linked list:\n");
    display(head);

    // Splitting the list
    split(head, &head1, &head2);

    printf("\nFirst circular doubly linked list:\n");
    display(head1);

    printf("\nSecond circular doubly linked list:\n");
    display(head2);

    return 0;
}