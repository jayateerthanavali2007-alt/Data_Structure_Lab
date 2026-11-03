#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};

void insertBeginning(struct Node **head, int value)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed!");
        return;
    }
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

void insertEnd(struct Node **head, int value)
{
    struct Node *newNode, *temp;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed!");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    if (*head == NULL)
    {
        *head = newNode;
        return;
    }
    temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertMiddle(struct Node **head, int value, int position)
{
    struct Node *newNode, *temp;
    int i;
    if (position < 1)
    {
        printf("Invalid position!");
        return;
    }
    if (position == 1)
    {
        insertBeginning(head, value);
        return;
    }
    temp = *head;
    for (i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("Invalid position!");
        return;
    }
    newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed!");
        return;
    }
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
}

void deletefront(struct Node **head)
{
    struct Node *temp = *head;

    if (temp == NULL)
    {
        printf("list is empty\n");
        return;
    }

    *head = (*head)->next;
    free(temp);
}

void deleteend(struct Node **head)
{
    struct Node *p, *q;

    if (*head == NULL)
    {
        printf("list is empty\n");
        return;
    }

    if ((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
        return;
    }

    p = *head;
    q = (*head)->next;

    while (q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
}

void deletemiddle(struct Node **head, int pos)
{
    struct Node *p, *q;
    int i;

    if (*head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1)
    {
        deletefront(head);
        return;
    }

    p = *head;
    q = (*head)->next;

    for (i = 1; i < pos - 1 && q != NULL; i++)
    {
        p = p->next;
        q = q->next;
    }

    if (q == NULL || q->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }
    p->next = q->next;
    free(q);
}

void display(struct Node *head)
{
    struct Node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

int main()
{
    struct Node *head = NULL;
    int choice, value, pos;
    int wish = 1;
    printf("===== LINKED LIST OPERATIONS =====\n");
    printf("\nChoose operation untill your wish:\n");
    printf("1. Insert at Beginning\n");
    printf("2. Insert at End\n");
    printf("3. Insert at index\n");
    printf("4. Delete from Beginning\n");
    printf("5. Delete from End\n");
    printf("6. Delete Middle\n");
    printf("7. Display List\n");
    printf("8. Exit\n");
    while (wish)
    {
        printf("\nEnter your choice (1-8): ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter the value to insert at beginning: ");
            scanf("%d", &value);
            insertBeginning(&head, value);
            break;

        case 2:
            printf("Enter the value to insert at end: ");
            scanf("%d", &value);
            insertEnd(&head, value);
            break;

        case 3:
            printf("enter the position:");
            scanf("%d", &pos);
            printf("Enter the value to insert at position %d: ", pos);
            scanf("%d", &value);
            insertMiddle(&head, value, pos);
            break;

        case 4:
            deletefront(&head);
            break;

        case 5:
            deleteend(&head);
            break;

        case 6:
            printf("enter the position:");
            scanf("%d", &pos);
            deletemiddle(&head, pos);
            break;

        case 7:
            display(head);
            break;

        case 8:
            exit(1);
            printf("Exiting program. Goodbye!\n");
            break;

        default:
            printf("Invalid choice! Please enter a number between 1 and 6.\n");
        }
    }
    return 0;
}