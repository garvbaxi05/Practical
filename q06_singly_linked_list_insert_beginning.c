#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert()
{
    struct node *n = malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &n->data);
    n->next = head;
    head = n;
}

void display()
{
    struct node *t = head;

    while (t != NULL)
    {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL");
}

int main()
{
    insert();
    insert();
    display();
    return 0;
}
