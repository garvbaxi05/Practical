#include <stdio.h>
#define MAX 100

int main()
{
    char text[MAX];
    char stack[MAX];
    int top = -1;
    int i;

    printf("Enter a string: ");
    scanf("%99s", text);

    // Push each character onto the stack
    for (i = 0; text[i] != '\0'; i++)
    {
        stack[++top] = text[i];
    }

    printf("Reversed string: ");

    while (top >= 0)
    {
        printf("%c", stack[top--]);
    }

    printf("\n");
    return 0;
}
