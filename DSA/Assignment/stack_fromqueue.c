/*Idea: Use queue1 for new elements . When a deletion is needed and queue2 is empty ,
       move every element of queue1 except the last one to queue2, it is the new one. Then exchange 
       the queue content, so queue1 is ready for the next operation
*/

#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 100

typedef struct squeue
{
       int front, rear;
       int capacity;
       int *array;
}squeue;

squeue *create()
{
       squeue *q = (squeue *)malloc(sizeof(squeue));

       q->front = -1;
       q->rear = -1;
       q->capacity = MAXSIZE;
       
       q->array = (int *)malloc(sizeof(int) * q->capacity);
       return q;
}

int isFull(squeue *q)
{
       return(q->rear == q->capacity-1);
}

int isEmpty(squeue *q)
{
       return(q->front == q->rear);
}

void enqueue(squeue *q, int data)
{
       if(isFull(q))
       {
              printf("Queue Overflow");
       }
       else
       {
              q->array[++(q->rear)] = data;
       }
       return;
}

int dequeue(squeue *q)
{
       if(isEmpty(q))
       {
              printf("Queue Underflow");
              return-1;
       }
       else
       {
              return (q->array[++(q->front)]);
       }
}

void push(squeue *q1, int data)
{
       if(isFull(q1))
       {
              printf("Stack Overflow");
       }
       else
       {
              enqueue(q1, data);
       }
       return;
}

int pop(squeue *q1, squeue *q2)
{
       int data;
       
       if(isEmpty(q1))
       {
              printf("Stack Underflow");
              return -1;
       }
       else
       {
              while(q1->front+1 < q1->rear)
              {
                     data = dequeue(q1);
                     enqueue(q2, data);
              }
              data = dequeue(q1);

              int tempfront = q1->front;
              int temprear = q1->rear;
              int *temparray = q1->array;

              q1->front = q2->front;
              q1->rear  = q2->rear;
              q1->array = q2->array;

              q2->front = tempfront;
              q2->rear = temprear;
              q2->array = temparray;

              q2->front = -1;
              q2->rear = -1;
              
              /*
              int *temparray = q1->array;

              q1->array = q2->array;
              q2->array = temparray;

              q1->front = q2->front;
              q1->rear = q2->rear;

              q2->front = -1;
              q2->rear = -1;
              */

              return data;
       }
}

// Display stack elements
void display(squeue *q)
{
       int i;

       if(isEmpty(q))
       {
              printf("Stack is Empty\n");
       }
       else
       {
              printf("Stack elements (TOP to BOTTOM):\n");

              for(i = q->rear; i > q->front; i--)
              {
                     printf("%d\n", q->array[i]);
              }
       }
}

// Main function
int main()
{
       squeue *q1 = create();
       squeue *q2 = create();

       if(q1 == NULL || q2 == NULL)
       {
              printf("Memory Allocation Failed\n");
              if(q1 != NULL)
              {
                     free(q1->array);
                     free(q1);
              }
              if(q2 != NULL)
              {
                     free(q2->array);
                     free(q2);
              }
              return 1;
       }

       int choice, data;

       while(1)
       {
              printf("\n--- STACK USING TWO QUEUES ---\n");
              printf("1. PUSH\n");
              printf("2. POP\n");
              printf("3. DISPLAY\n");
              printf("4. EXIT\n");

              printf("Enter your choice: ");

              if(scanf("%d", &choice) != 1)
              {
                     printf("Invalid Input\n");
                     break;
              }

              switch(choice)
              {
                     case 1:
                            printf("Enter data: ");
                            if(scanf("%d", &data) != 1)
                            {
                                   printf("Invalid Input\n");
                                   goto end;
                            }

                            push(q1, data);
                            break;

                     case 2:
                            if(isEmpty(q1))
                            {
                                   printf("Stack Underflow\n");
                            }
                            else
                            {
                                   data = pop(q1, q2);
                                   printf("Popped element: %d\n", data);
                            }
                            break;

                     case 3:
                            display(q1);
                            break;

                     case 4:
                            goto end;

                     default:
                            printf("Invalid Choice\n");
              }
       }

       end:

       free(q1->array);
       free(q1);

       free(q2->array);
       free(q2);

       return 0;
}