#include <stdio.h>
#define MAX 5
int stack[MAX];
int top = -1;
void push()
{
    int value;
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("Element pushed successfully\n");
    }
}
void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Deleted element: %d\n", stack[top]);
        top--;
    }
}
int main()
{
    int choice;
    do
    {
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: printf("Exiting...\n"); break;
            default: printf("Invalid Choice\n");
        }
    } while (choice != 3);
    return 0;
}
