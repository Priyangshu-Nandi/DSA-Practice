
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// Create a linked list
void create()
{
    struct Node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct Node*)malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

// Count number of nodes
void count()
{
    struct Node *temp = head;
    int c = 0;

    while(temp != NULL)
    {
        c++;
        temp = temp->next;
    }

    printf("Total nodes = %d\n", c);
}

// Reverse the linked list
void reverse()
{
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *nextnode;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    head = prev;

    printf("Linked list reversed successfully.\n");
}

// Display the linked list
void display()
{
    struct Node *temp = head;

    if(head == NULL)
    {
        printf("Linked list is empty.\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- Singly Linked List ---\n");
        printf("1. Create\n");
        printf("2. Count\n");
        printf("3. Reverse\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create();
                break;

            case 2:
                count();
                break;

            case 3:
                reverse();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
