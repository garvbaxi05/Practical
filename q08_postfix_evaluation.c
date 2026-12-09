#include <stdio.h>
#include <ctype.h>
#define MAX 100

int main()
{
    char postfix[MAX];
    int stack[MAX];
    int top = -1;
    int i, first, second, valid = 1;

    printf("Enter postfix expression (single-digit operands): ");
    scanf("%99s", postfix);

    for (i = 0; postfix[i] != '\0'; i++)
    {
        if (isdigit((unsigned char)postfix[i]))
        {
            stack[++top] = postfix[i] - '0';
        }
        else
        {
            if (top < 1)
            {
                valid = 0;
                break;
            }

            second = stack[top--];
            first = stack[top--];

            if (postfix[i] == '+')
            {
                stack[++top] = first + second;
            }
            else if (postfix[i] == '-')
            {
                stack[++top] = first - second;
            }
            else if (postfix[i] == '*')
            {
                stack[++top] = first * second;
            }
            else if (postfix[i] == '/')
            {
                if (second == 0)
                {
                    valid = 0;
                    break;
                }
                stack[++top] = first / second;
            }
            else
            {
                valid = 0;
                break;
            }
        }
    }

    if (valid && top == 0)
    {
        printf("Result = %d\n", stack[top]);
    }
    else
    {
        printf("Invalid postfix expression\n");
    }

    return 0;
}
