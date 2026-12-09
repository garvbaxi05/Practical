#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void insertBeginning()
{
    struct node *newNode;
    newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d", &newNode->data);
    newNode->next = head;
    head = newNode;
    printf("Element inserted successfully\n");
}
void display()
{
    struct node *temp = head;
    if (head == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {
        printf("Linked list elements are:\n");
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}
int main()
{
    int choice;
    do
    {
        printf("\n1. Insert at Beginning\n");
        printf("2. Display\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: insertBeginning(); break;
            case 2: display(); break;
            case 3: printf("Exiting...\n"); break;
            default: printf("Invalid Choice\n");
        }
    } while (choice != 3);
    return 0;
}
