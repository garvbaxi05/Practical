#include <stdio.h>

int main()
{
    char str[50], s[50];
    int i, top = -1;

    printf("Enter string: ");
    scanf("%49s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        s[++top] = str[i];
    }

    printf("Reverse: ");
    while (top != -1)
    {
        printf("%c", s[top--]);
    }

    return 0;
}
