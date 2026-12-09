#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = 0;
int rear = -1;
void enqueue()
{
    int value;
    if (rear == MAX - 1)
    {
        printf("Queue is Full\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &value);
        rear++;
        queue[rear] = value;
        printf("Element inserted successfully\n");
    }
}
void dequeue()
{
    if (front > rear)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);
        front++;
        if (front > rear)
        {
            front = 0;
            rear = -1;
        }
    }
}
int main()
{
    int choice;
    do
    {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: printf("Exiting...\n"); break;
            default: printf("Invalid Choice\n");
        }
    } while (choice != 3);
    return 0;
}
