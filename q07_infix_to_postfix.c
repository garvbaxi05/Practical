#include <stdio.h>
#include <ctype.h>
#define MAX 100

int precedence(char symbol)
{
    if (symbol == '^') return 3;
    if (symbol == '*' || symbol == '/' || symbol == '%') return 2;
    if (symbol == '+' || symbol == '-') return 1;
    return 0;
}

int main()
{
    char infix[MAX];
    char postfix[MAX];
    char stack[MAX];
    int top = -1;
    int i, j = 0, valid = 1;
    char symbol;

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    for (i = 0; infix[i] != '\0'; i++)
    {
        symbol = infix[i];

        if (symbol == '(')
        {
            stack[++top] = symbol;
        }
        else if (symbol == ')')
        {
            while (top >= 0 && stack[top] != '(')
            {
                postfix[j++] = stack[top--];
            }

            if (top < 0)
            {
                valid = 0;
            }
            else
            {
                top--;
            }
        }
        else if (symbol == '+' || symbol == '-' || symbol == '*' ||
                 symbol == '/' || symbol == '%' || symbol == '^')
        {
            while (top >= 0 && stack[top] != '(' &&
                   (precedence(stack[top]) > precedence(symbol) ||
                   (precedence(stack[top]) == precedence(symbol) && symbol != '^')))
            {
                postfix[j++] = stack[top--];
            }
            stack[++top] = symbol;
        }
        else if (isalnum((unsigned char)symbol))
        {
            postfix[j++] = symbol;
        }
        else
        {
            valid = 0;
        }

        if (!valid) break;
    }

    while (valid && top >= 0)
    {
        if (stack[top] == '(')
        {
            valid = 0;
        }
        else
        {
            postfix[j++] = stack[top--];
        }
    }

    postfix[j] = '\0';

    if (valid)
    {
        printf("Postfix expression: %s\n", postfix);
    }
    else
    {
        printf("Invalid infix expression\n");
    }

    return 0;
}
