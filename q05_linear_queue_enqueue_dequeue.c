#include <stdio.h>
#define MAX 5

int q[MAX], front = 0, rear = -1;

void enqueue()
{
    int x;

    if (rear == MAX - 1)
    {
        printf("Full");
    }
    else
    {
        printf("Enter value: ");
        scanf("%d", &x);
        q[++rear] = x;
    }
}

void dequeue()
{
    if (front > rear)
    {
        printf("Empty");
    }
    else
    {
        printf("Deleted: %d", q[front]);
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
    enqueue();
    enqueue();
    dequeue();
    return 0;
}
