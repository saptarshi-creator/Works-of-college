/*Output Restricted 
    |-Deletion is allowed only at the FRONT (only one end)
    |-Insertion is allowed at both FRONT and REAR (from both end)
*/

#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 100

typedef struct dequeue
{
    int *array;
    int front;
    int rear;
    int capacity;
}dequeue;

dequeue *create()
{
    dequeue *q = (dequeue *)malloc(sizeof(dequeue));

    q->front = -1;
    q->rear = -1;
    q->capacity = MAXSIZE;

    q->array = (int *)malloc(q->capacity * sizeof(int));
    return q;

}

int isFull(dequeue *q)
{
    return (q->rear == q->capacity-1);
}

int isEmpty(dequeue *q)
{
    return (q->front == q->rear);
}

void insertRear(dequeue *q, int data)
{
    if(isFull(q))
    {
        printf("Dequeue Overflow");
    }
    else
    {
        q->array[++(q->rear)] = data;
    }
}

void insertFront(dequeue *q, int data)
{
    int i;

    if(isFull(q))
    {
        printf("Dequeue Overflow\n");
    }
    else
    {
        if(isEmpty(q))
        {
            q->array[++(q->rear)] = data;
        }
        else
        {
            // Shift all existing elements one position towards REAR
            // to create an empty space at the FRONT.
            for(i = q->rear; i > q->front; i--)
            {
                q->array[i + 1] = q->array[i];
            }

            // Insert the new element at the FRONT.
            q->array[(q->front + 1)] = data;
            // Increase rear because one new element is inserted.
            q->rear++;
        }
    }
}
int deleteFront(dequeue *q)
{
    if(isEmpty(q))
    {
        printf("Dequeue Underflow");
        return-1;
    }
    else
    {
        return (q->array[++(q->front)]);
    }
}

void display(dequeue *q)
{
    int i;

    if(isEmpty(q))
    {
        printf("Dequeue is Empty");
    }
    else
    {
        for(i=q->front+1;i<=q->rear;i++)
        {
            printf("%d",q->array[i]);
        }
        printf("\n");
    }
}

int main()
{
    dequeue *q = create();
    int choice, data;

    while(1)
    {
        printf("\n1. Insert Rear \n2. Insert Front \n3. Delete Front");
        printf("\n4. Display \n5. Exit");
        printf("\n Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Enter Data: ");
                scanf("%d",&data);
                insertRear(q, data);
                break;
            
            case 2:
                printf("Enter Data: ");
                scanf("%d",&data);
                insertFront(q, data);
                break;
            
            case 3:
                deleteFront(q);
                break;
            
            case 4:
                display(q);
                break;

            case 5:
                exit(0);
                break;

            default:
                printf("Invalid Choice");
                break;
        }
    }
}