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

void pop()
{
    if (top == -1)
    {
        printf("Underflow");
    }
    else
    {
        printf("Deleted: %d", s[top--]);
    }
}

int main()
{
    push();
    push();
    pop();
    return 0;
}
