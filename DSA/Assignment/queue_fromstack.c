/*Idea: Use stack1 for new elements . When a deletion is needed and stack2 is empty ,
       move every element of stack1 to stack2. This reverse the order, 
       putting the oldest queue element on top of stack2
*/

#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 100

typedef struct qstack
{
    int top;
    int capacity;
    int *array;
}qstack;

qstack *create()
{
    qstack *s = (qstack *)malloc(sizeof(qstack));

    s->top = -1;
    s->capacity = MAXSIZE;

    s->array = (int *)malloc(s->capacity * sizeof(int));
    return s;
}

int isFull(qstack *s)
{
    return (s->top == s->capacity -1);
}

int isEmpty(qstack *s)
{
    return (s->top == -1);
}

void push(qstack *s, int data)
{
    if(isFull(s))
    {
        printf("Stack Overflow");
    }
    else
    {
        s->array[++(s->top)] = data;
    }
    return;
}

int pop(qstack *s)
{
    if(isEmpty(s))
    {
        printf("Stack Underflow");
        return -1;
    }
    else
    {
        return (s->array[(s->top)--]);
    }
}

void enqueue(qstack *s1, int data)
{
    push(s1, data);
    return;
}

int dequeue(qstack *s1, qstack *s2)
{
    int data;

    if(isEmpty(s1) && isEmpty(s2))
    {
        printf("Queue Underflow");
        return -1;
    }
    else
    {
        if(isEmpty(s2))
        {
            while(!isEmpty(s1))
            {
                data = pop(s1);
                push(s2, data);
            }
        }

        return (pop(s2));
    }

}

void display(qstack *s1, qstack *s2)
{
    int i;
    if(isEmpty(s1) && isEmpty(s2))
    {
        printf("Queue Is Empty");
        return;
    }

    printf("Queue elements: ");

    for(i=s2->top;i>=0;i--)
        printf("%d ",s2->array[i]);
    
    for(i=0;i<=s1->top;i++)
        printf("%d ",s1->array[i]);
    
    printf("\n");
}

int main()
{
    qstack *s1 = create();
    qstack *s2 = create();

    int choice, data;

    while(1)
    {
        printf("\n1.Enqueue \n2.Dequeue \n3.Display \n4.Exit");
        printf("\nEnter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Enter your data: ");
                scanf("%d",&data);
                enqueue(s1, data);
                printf("Element Entered Successfully");
                break;

            case 2:
                data = dequeue(s1, s2);
                
                if(data!=-1)
                    printf("Deleted Element: %d",data);
                break;

            case 3:
                display(s1, s2);
                break;

            case 4:
                exit(0);
                break;

            default:
                printf("Invalid Choice");
        }
    }
}