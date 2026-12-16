#include <stdio.h>
#include <stdlib.h>

typedef struct c_node{
    int data;
    struct c_node *next;
}c_node;

c_node *create(int n)
{
    c_node *head, *q, *r;
    int i;

    head = (c_node *)malloc(sizeof(c_node));
    printf("\nENTER DATA OF HEAD NODE: ");
    scanf("%d",&(head->data));

    head->next = head;
    q = head;

    for(i=0;i<n-1;i++)
    {
        r = (c_node *)malloc(sizeof(c_node));

        printf("\nENTER THE DATA OF THE NODE: ");
        scanf("%d",&(r->data));

        r->next = head;
        q->next = r;
        q = r;
    }
    return head;
}

void count_node(c_node *head){
    int count = 0;
    c_node *current = head;

    if(head == NULL){
        printf("\nNUMBER OF NODES : 0\n");
        return;
    }

    do{
        printf("%d -> ",current->data);
        current = current->next;
        count++;
    }while(current!=head);

    printf("HEAD\n");
    printf("\nNUMBER OF NODES : %d\n",count);
}

//Insert node at a given position in the single circular linked list
void insert_node(c_node **head, int data, int pos){

    int k = 1;
    c_node *p, *newnode;

    // Check for invalid position or head pointer
    if (head == NULL || pos < 1) {
        return;
    }

    // If list is empty, only position 1 is valid
    if (*head == NULL && pos != 1) {
        return;
    }

    // Allocate memory for the new node 
    newnode = (c_node *)malloc(sizeof(c_node));

    
    //If there is no node assign the value of to the node
    if(newnode==NULL){

        return;

    }
    newnode -> data = data;
    p = *head;

    //Insertion at the beginning
    if(pos == 1){

        //Insertion into an empty list
        if(* head == NULL){

            newnode -> next = newnode;
            *head = newnode;
            return;

        }
        
        //Finding the last node of the circular linked list
        while(p ->next != *head){

            p = p->next;

        }
        newnode -> next = *head;
        p -> next = newnode;
        *head = newnode;
        return;
        //Newnode is now the head node
    }

    else{

        //Insertion at the middle and at the end
        while(p->next!=*head && k<pos-1)
        //Moving p until it reaches the node before the needed position
        //Or until we reach the last node
        {
            k++;
            p = p-> next;
        }

        // Check whether the requested position exists
        if(k!=pos-1){
            free(newnode);
            return;
        }

        // Insert the new node
        newnode-> next = p-> next;
        p-> next = newnode;
    }
}

void delete_node(c_node **head, int pos){
    int k = 1;
    c_node *p, *q;

    if (head == NULL || *head==NULL || pos<1){
        return;
    }

    p = q = *head;

    if(pos==1){
        if(p->next==p){
            *head = NULL;
            free(p);
            return;
        }

        while(q->next!=*head){
            q = q->next;
        }

        *head = p->next;
        q->next = p->next;
        free(p);
        return;
    }

    while(q->next!=*head && k<pos-1){
        k++;
        q = q->next;
    }

    if(k<pos-1 || q->next==*head){
        return;
    }

    p = q->next;
    q->next = p->next;
    free(p);
}

int main()
{
    int n, choice, pos, data;
    c_node *head = NULL;

    while(1)
    {
        printf("\n----------:Choice of yours:----------");
        printf("\n1.Creation");
        printf("\n2.Count & Traverse");
        printf("\n3.Insertion");
        printf("\n4.Deletion");
        printf("\n5.Exit");

        printf("\nEnter your choice: ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            printf("\nEnter number of nodes : ");
            scanf("%d",&n);

            head = create(n);
            break;
        
        case 2:
            count_node(head);
            break;
        
        case 3:
            printf("\nEnter the position to enter the newnode: ");
            scanf("%d",&pos);

            printf("Enter data of newnode: ");
            scanf("%d",&data);

            insert_node(&head, data, pos);
            break;

        case 4:
            printf("\nEnter position to delete a node: ");
            scanf("%d",&pos);

            delete_node(&head, pos);
            break;

        case 5:
           printf("Exiting the program....");         
           exit(0);
        
        default:
            break;
        }
    }    
    return 0;
}