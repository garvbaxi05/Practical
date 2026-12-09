#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void enqueue()
{
    int x;

    if ((rear + 1) % MAX == front)
    {
        printf("Full");
    }
    else
    {
        printf("Enter value: ");
        scanf("%d", &x);

        if (front == -1)
        {
            front = 0;
        }

        rear = (rear + 1) % MAX;
        q[rear] = x;
    }
}

void dequeue()
{
    if (front == -1)
    {
        printf("Empty");
    }
    else
    {
        printf("Deleted: %d", q[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("Empty");
    }
    else
    {
        i = front;
        while (1)
        {
            printf("%d ", q[i]);
            if (i == rear)
            {
                break;
            }
            i = (i + 1) % MAX;
        }
    }
}

int main()
{
    enqueue();
    enqueue();
    display();
    return 0;
}
