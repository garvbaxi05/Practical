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

void display()
{
    int i;

    if (front > rear)
    {
        printf("Empty");
    }
    else
    {
        for (i = front; i <= rear; i++)
        {
            printf("%d ", q[i]);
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
