#include <stdio.h>
#define MAX 32
int stack[MAX];
int top = -1;
void push(int digit)
{
    if (top < MAX - 1)
    {
        stack[++top] = digit;
    }
}
void convertToBinary()
{
    int number, remainder;
    top = -1;
    printf("Enter a non-negative decimal number: ");
    scanf("%d", &number);
    if (number < 0)
    {
        printf("Please enter a non-negative number\n");
        return;
    }
    if (number == 0)
    {
        push(0);
    }
    else
    {
        while (number > 0)
        {
            remainder = number % 2;
            push(remainder);
            number = number / 2;
        }
    }
    printf("Binary number: ");
    while (top != -1)
    {
        printf("%d", stack[top--]);
    }
    printf("\n");
}
int main()
{
    convertToBinary();
    return 0;
}
