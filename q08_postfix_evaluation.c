#include <stdio.h>
#include <ctype.h>
#define MAX 100
int main()
{
char exp[MAX];
int s[MAX],
top = -1, a, b;
printf("Enter postfix: ");
scanf("%99s", exp);
for (int i = 0; exp[i] != '\0'; i++) {
    char c = exp[i];
    if (isdigit(c)) {
        s[++top] = c - '0';
    } else {
        if (top < 1) return printf("Invalid expression\n"), 1;
        b = s[top--];
        a = s[top--];
        if (c == '+') s[++top] = a + b;
        else if (c == '-') s[++top] = a - b;
        else if (c == '*') s[++top] = a * b;
        else if (c == '/' && b != 0) s[++top] = a / b;
        else return printf("Error: Invalid operator or divide by zero\n"), 1;
    }
}
if (top != 0) return printf("Invalid expression\n"), 1;
printf("Result = %d\n", s[top]);
return 0;
}
