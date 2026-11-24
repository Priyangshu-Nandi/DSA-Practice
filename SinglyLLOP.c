#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *start= NULL;

struct node *create_node(int);
struct node *create_ll(struct node *);
struct node *display(struct node *);
struct node *insert_beg(struct node *);
struct node *insert_pos(struct node *);
struct node *insert_end(struct node *);
struct node *delete_beg(struct node *);
struct node *delete_end(struct node *);
struct node *delete_pos(struct node *);
struct node *delete_list(struct node *);
struct node *reverse(struct node *);
void search(struct node *);

int main()
{
    int option;

    do
    {
        printf("\n\n ***** MAIN MENU *****");

         printf("\n 1: Create a list");
        printf("\n 2: Insert at the beginning");
        printf("\n 3: Insert at the end");
        printf("\n 4: Insert at a specified position");
        printf("\n 5: Delete from the beginning");
        printf("\n 6: Delete from the end");
        printf("\n 7: Delete from a specified position");
        printf("\n 8: Display the list");
        printf("\n 9: Search an element");
        printf("\n 10: Reverse the list");
        printf("\n 11: EXIT");

        printf("\n\n Enter your option : ");
        scanf("%d", &option);

        switch(option){
            case 1:
                start = create_ll(start);
                start = display(start);
                break;

            case 2:
                start = insert_beg(start);
                start = display(start);
                break;

            case 3:
                start = insert_end(start);
                start = display(start);
                break;

            case 4:
                start = insert_pos(start);
                start = display(start);
                break;

            case 5:
                start = delete_beg(start);
                start = display(start);
                break;

            case 6:
                start = delete_end(start);
                start = display(start);
                break;

            case 7:
                start = delete_pos(start);
                start = display(start);
                break;

            case 8:
                start = display(start);
                break;

            case 9:
                search(start);
                break;

            case 10:
                start = reverse(start);
                start = display(start);
                break;

            case 11:
                printf("\n EXITING PROGRAM...");
                break;

            default:
                printf("\n Invalid option!");
        }
    } while(option != 11);

      // Free remaining nodes before exiting
    while(start != NULL)
    {
        struct node *ptr = start;
        start = start->next;
        free(ptr);
    }
    return 0;
}

struct node *create_node(int num){      // CREATE A NEW NODE
    struct node *new_node;

    new_node=(struct node *)malloc(sizeof(struct node));
      if(new_node == NULL)
    {
        printf("\n Memory allocation failed!");
        exit(1);
    }
    new_node->data=num;
    new_node->next=NULL;

    return new_node;
}

struct node *create_ll(struct node *start)
{
    struct node *new_node, *ptr;
    int n,i,num;

      // Delete previous list if it exists
    while(start != NULL)
    {
        ptr = start;
        start = start->next;
        free(ptr);
    }

    printf("\n Enter the number of nodes : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("\n Enter the data : ");
        scanf("%d", &num);

        new_node = create_node(num);
          if(start == NULL)
        {
            start = new_node;
        }
        else{
            ptr=start;

            while(ptr->next !=NULL)
            ptr=ptr->next;

            ptr->next=new_node;

        }
}
return start;
}
struct node *display(struct node *start)
{
    struct node *ptr;

    ptr = start;

    if(start == NULL)
    {
        printf("\n List is empty.");
        return start;
    }

    printf("\n Linked List : ");

    while(ptr != NULL)
    {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }

    printf("NULL");

    return start;
}

// INSERT AT BEGINNING

struct node *insert_beg(struct node *start)
{
    struct node *new_node;
    int num;

    printf("\n Enter the data : ");
    scanf("%d", &num);

    new_node = create_node(num);

    new_node->next = start;
    start = new_node;

    return start;
}
struct node *insert_end(struct node *start)
{
    struct node *new_node, *ptr;
    int num;

    printf("\n Enter the data : ");
    scanf("%d", &num);

    new_node = create_node(num);

    if(start == NULL)
    {
        start = new_node;
    }
    else
    {
        ptr = start;

        while(ptr->next != NULL)
            ptr = ptr->next;

        ptr->next = new_node;
    }

    return start;
}

// INSERT AT SPECIFIED POSITION

struct node *insert_pos(struct node *start)
{
    struct node *new_node, *ptr;
    int num, pos, i;

    printf("\n Enter the data : ");
    scanf("%d", &num);

    printf("\n Enter the position : ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("\n Invalid position!");
        return start;
    }

    if(pos == 1)
    {
        new_node = create_node(num);
        new_node->next = start;
        start = new_node;

        return start;
    }

    ptr = start;

    for(i = 1; i < pos - 1 && ptr != NULL; i++)
        ptr = ptr->next;

    if(ptr == NULL)
    {
        printf("\n Invalid position!");
        return start;
    }

    new_node = create_node(num);

    new_node->next = ptr->next;
    ptr->next = new_node;

    return start;
}

// DELETE FROM BEGINNING

struct node *delete_beg(struct node *start)
{
    struct node *ptr;

    if(start == NULL)
    {
        printf("\n List is empty!");
        return start;
    }

    ptr = start;

    start = start->next;

    free(ptr);

    return start;
}

// DELETE FROM END

struct node *delete_end(struct node *start)
{
    struct node *ptr, *preptr;

    if(start == NULL)
    {
        printf("\n List is empty!");
        return start;
    }

    ptr = start;
    preptr = NULL;

    while(ptr->next != NULL)
    {
        preptr = ptr;
        ptr = ptr->next;
    }

    if(ptr == start)
    {
        start = NULL;
    }
    else
    {
        preptr->next = NULL;
    }

    free(ptr);

    return start;
}

// DELETE FROM SPECIFIED POSITION

struct node *delete_pos(struct node *start)
{
    struct node *ptr, *preptr;
    int pos, i;

    printf("\n Enter the position to delete : ");
    scanf("%d", &pos);

    if(start == NULL || pos < 1)
    {
        printf("\n Invalid position!");
        return start;
    }

    if(pos == 1)
    {
        ptr = start;
        start = start->next;
        free(ptr);

        return start;
    }

    ptr = start;
    preptr = NULL;

    for(i = 1; i < pos && ptr != NULL; i++)
    {
        preptr = ptr;
        ptr = ptr->next;
    }

    if(ptr == NULL)
    {
        printf("\n Invalid position!");
        return start;
    }

    preptr->next = ptr->next;

    free(ptr);

    return start;
}

// SEARCH AN ELEMENT

void search(struct node *start)
{
    struct node *ptr;
    int key, pos = 1, found = 0;

    printf("\n Enter the element to search : ");
    scanf("%d", &key);

    ptr = start;

    while(ptr != NULL)
    {
        if(ptr->data == key)
        {
            printf("\n Element found at position %d", pos);
            found = 1;
            break;
        }
         ptr = ptr->next;
        pos++;
    }

    if(found == 0)
    {
        printf("\n Element not found!");
    }
}

// REVERSE THE LIST

struct node *reverse(struct node *start)
{
    struct node *prev, *current, *nextNode;

    prev = NULL;
    current = start;

    while(current != NULL)
    {
        nextNode = current->next;

        current->next = prev;

        prev = current;
        current = nextNode;
    }

    start = prev;

    return start;
}
