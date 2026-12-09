#include <stdio.h>

int main()
{
    int n, s[32], top = -1;

    printf("Enter decimal: ");
    scanf("%d", &n);

    if (n == 0)
    {
        s[++top] = 0;
    }

    while (n > 0)
    {
        s[++top] = n % 2;
        n = n / 2;
    }

    printf("Binary: ");
    while (top != -1)
    {
        printf("%d", s[top--]);
    }

    return 0;
}
