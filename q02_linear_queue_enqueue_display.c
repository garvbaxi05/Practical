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
void display()
{
    int i;
    if (front > rear)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements are:\n");
        for (i = front; i <= rear; i++)
        {
            printf("%d\n", queue[i]);
        }
    }
}
int main()
{
    int choice;
    do
    {
        printf("\n1. Enqueue\n");
        printf("2. Display\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: enqueue(); break;
            case 2: display(); break;
            case 3: printf("Exiting...\n"); break;
            default: printf("Invalid Choice\n");
        }
    } while (choice != 3);
    return 0;
}
