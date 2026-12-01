#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void create(int a[], int n)
{
    struct node *newnode, *temp;

    for (int i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = a[i];
        newnode->prev = NULL;
        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void display()
{
    struct node *temp = head;

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

void minimumSum()
{
    struct node *temp, *minNode, *del;
    int minSum, sum;

    while (head != NULL && head->next != NULL && head->next->next != NULL)
    {
        temp = head;
        minNode = head;
        minSum = head->data + head->next->data;

        while (temp->next != NULL)
        {
            sum = temp->data + temp->next->data;

            if (sum < minSum)
            {
                minSum = sum;
                minNode = temp;
            }

            temp = temp->next;
        }

        minNode->data = minSum;
        del = minNode->next;

        minNode->next = del->next;

        if (del->next != NULL)
            del->next->prev = minNode;

        free(del);
    }
}

int main()
{
    int a[] = {5, 4, 3, 2, 1};
    int n = 5;

    create(a, n);

    printf("Original List: ");
    display();

    minimumSum();

    printf("Final List: ");
    display();

    return 0;
}
