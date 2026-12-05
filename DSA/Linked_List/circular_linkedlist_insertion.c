#include <stdio.h>
#include <stdlib.h>

// Structure of a singly circular linked list
typedef struct node{
//Defines the type of node
    int data;
    struct node *next;

}node;

//Insert node at a given position in the single circular linked list
void insert_node(node **head, int data, int pos){

    int k = 1;
    node *p, *newnode;

    // Check for invalid position or head pointer
    if (head == NULL || pos < 1) {
        return;
    }

    // If list is empty, only position 1 is valid
    if (*head == NULL && pos != 1) {
        return;
    }

    // Allocate memory for the new node 
    newnode = (node *)malloc(sizeof(node));

    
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


int main(){

    int data, pos;
    node *head = NULL;

    printf("Enter the position you want to enter: ");
    if(scanf("%d", &pos) != 1){
    printf("Invalid input!\n");
    return 1;
    }

    printf("Enter the data you want to enter: ");
    if(scanf("%d", &data) != 1){
    printf("Invalid input!\n");
    return 1;
    }

    insert_node(&head, data, pos);

}