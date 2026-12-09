#include <stdio.h>
#include <ctype.h>
#define MAX 100

char s[MAX];
int top = -1;

int prec(char c)
{
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

int main()
{
    char in[MAX], out[MAX], c;
    int i, j = 0;

    printf("Enter infix: ");
    scanf("%99s", in);

    for (i = 0; in[i] != '\0'; i++)
    {
        c = in[i];

        if (isalnum(c))
        {
            out[j++] = c;
        }
        else if (c == '(')
        {
            s[++top] = c;
        }
        else if (c == ')')
        {
            while (top != -1 && s[top] != '(')
            {
                out[j++] = s[top--];
            }
            if (top != -1)
            {
                top--;
            }
        }
        else if (prec(c) > 0)
        {
            while (top != -1 && s[top] != '(' &&
                   (prec(s[top]) > prec(c) ||
                   (prec(s[top]) == prec(c) && c != '^')))
            {
                out[j++] = s[top--];
            }
            s[++top] = c;
        }
    }

    while (top != -1)
    {
        if (s[top] != '(')
        {
            out[j++] = s[top];
        }
        top--;
    }

    out[j] = '\0';
    printf("Postfix: %s\n", out);
    return 0;
}
