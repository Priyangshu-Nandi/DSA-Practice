
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

// Create a doubly linked list
void create()
{
    struct Node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct Node*)malloc(sizeof(struct Node));

        if(newnode == NULL)
            return;

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->prev = NULL;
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
            newnode->prev = temp;
        }
    }
}

// Count nodes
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

// Display linked list
void display()
{
    struct Node *temp = head;

    if(head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    printf("NULL <-> ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Reverse doubly linked list
void reverse()
{
    struct Node *temp = NULL;
    struct Node *current = head;

    while(current != NULL)
    {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;

        current = current->prev;
    }

    if(temp != NULL)
    {
        head = temp->prev;
    }

    printf("List reversed successfully.\n");
}

// Insert at head
void insert_head()
{
    struct Node *newnode;

    newnode = (struct Node*)malloc(sizeof(struct Node));

    if(newnode == NULL)
        return;

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->prev = NULL;
    newnode->next = head;

    if(head != NULL)
    {
        head->prev = newnode;
    }

    head = newnode;
}

// Insert after a given value
void insert_after()
{
    struct Node *newnode, *temp;
    int key;

    printf("Enter value after which to insert: ");
    scanf("%d", &key);

    temp = head;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Value not found!\n");
        return;
    }

    newnode = (struct Node*)malloc(sizeof(struct Node));

    if(newnode == NULL)
        return;

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->prev = temp;
    newnode->next = temp->next;

    if(temp->next != NULL)
    {
        temp->next->prev = newnode;
    }

    temp->next = newnode;
}

// Insert before a given value
void insert_before()
{
    struct Node *newnode, *temp;
    int key;

    printf("Enter value before which to insert: ");
    scanf("%d", &key);

    temp = head;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Value not found!\n");
        return;
    }

    newnode = (struct Node*)malloc(sizeof(struct Node));

    if(newnode == NULL)
        return;

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp;
    newnode->prev = temp->prev;

    if(temp->prev != NULL)
    {
        temp->prev->next = newnode;
    }
    else
    {
        head = newnode;
    }

    temp->prev = newnode;
}

// Insert at end
void insert_end()
{
    struct Node *newnode, *temp;

    newnode = (struct Node*)malloc(sizeof(struct Node));

    if(newnode == NULL)
        return;

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;
    newnode->prev = NULL;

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
        newnode->prev = temp;
    }
}

// Delete at head
void delete_head()
{
    struct Node *temp;

    if(head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    temp = head;
    head = head->next;

    if(head != NULL)
    {
        head->prev = NULL;
    }

    free(temp);

    printf("First node deleted.\n");
}

// Delete at end
void delete_end()
{
    struct Node *temp;

    if(head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    temp = head;

    if(head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->prev->next = NULL;

    free(temp);

    printf("Last node deleted.\n");
}

// Delete at a given position
void delete_position()
{
    struct Node *temp;
    int pos, i;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(head == NULL || pos <= 0)
    {
        printf("Invalid position or empty list!\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid position!\n");
        return;
    }

    if(temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    else
    {
        head = temp->next;
    }

    if(temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("Node deleted successfully.\n");
}

// Delete with respect to a value
void delete_value()
{
    struct Node *temp;
    int key;

    printf("Enter value to delete: ");
    scanf("%d", &key);

    temp = head;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Value not found!\n");
        return;
    }

    if(temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    else
    {
        head = temp->next;
    }

    if(temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("Node deleted successfully.\n");
}

// Main function
int main()
{
    int choice;

    while(1)
    {
        printf("\n===== DOUBLY LINKED LIST =====\n");

        printf("\n1. Create");
        printf("\n2. Count");
        printf("\n3. Reverse");
        printf("\n4. Display");

        printf("\n5. Insert at Head");
        printf("\n6. Insert After");
        printf("\n7. Insert Before");
        printf("\n8. Insert at End");

        printf("\n9. Delete at Head");
        printf("\n10. Delete at End");
        printf("\n11. Delete at Position");
        printf("\n12. Delete by Value");

        printf("\n13. Exit");

        printf("\n\nEnter your choice: ");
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
                insert_head();
                break;

            case 6:
                insert_after();
                break;

            case 7:
                insert_before();
                break;

            case 8:
                insert_end();
                break;

            case 9:
                delete_head();
                break;

            case 10:
                delete_end();
                break;

            case 11:
                delete_position();
                break;

            case 12:
                delete_value();
                break;

            case 13:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
