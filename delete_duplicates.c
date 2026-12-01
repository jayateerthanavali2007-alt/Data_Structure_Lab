#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void RemoveDuplicates(struct Node *head) {
    struct Node *current = head;

    // Traverse until the second-to-last node
    while (current != NULL && current->next != NULL) {
        if (current->data == current->next->data) {
            // Save the duplicate node to free it later
            struct Node *duplicate = current->next;

            // Bypass the duplicate node
            current->next = current->next->next;

            // Free the removed node's memory
            free(duplicate);
        } else {
            // Only advance current if no duplicate was deleted
            current = current->next;
        }
    }
}

// Helper function to print the list
void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Helper function to free the remaining nodes
void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *next = head->next;
        free(head);
        head = next;
    }
}

int main() {
    struct Node *first = (struct Node*)malloc(sizeof(struct Node));
    struct Node *second = (struct Node*)malloc(sizeof(struct Node));
    struct Node *third = (struct Node*)malloc(sizeof(struct Node));
    struct Node *fourth = (struct Node*)malloc(sizeof(struct Node));
    struct Node *fifth = (struct Node*)malloc(sizeof(struct Node));

    // Sorted list with duplicates: 1 -> 1 -> 2 -> 3 -> 3
    first->data = 1;  first->next = second;
    second->data = 1; second->next = third;
    third->data = 2;  third->next = fourth;
    fourth->data = 3; fourth->next = fifth;
    fifth->data = 3;  fifth->next = NULL;

    printf("Original list: ");
    printList(first);

    RemoveDuplicates(first);

    printf("Cleaned list:  ");
    printList(first); // Prints: 1 -> 2 -> 3 -> NULL

    freeList(first);
    return 0;
}
