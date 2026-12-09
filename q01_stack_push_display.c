#include <stdio.h>
#define MAX 5

int s[MAX], top = -1;

void push()
{
    int x;

    if (top == MAX - 1)
    {
        printf("Overflow");
    }
    else
    {
        printf("Enter value: ");
        scanf("%d", &x);
        s[++top] = x;
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("Empty");
    }
    else
    {
        for (i = top; i >= 0; i--)
        {
            printf("%d ", s[i]);
        }
    }
}

int main()
{
    push();
    push();
    display();
    return 0;
}
