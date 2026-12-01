#include <stdio.h>
#include <stdlib.h>

struct Node {
int data;
struct Node *next;
};

struct Node* createNode(int value)
{   struct Node *newNode = (struct Node*) malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next = NULL;
    return newNode;

}

 void insertend(struct Node **head,int value){
     struct Node *newNode =createNode(value);
     if(*head == NULL){
        *head = newNode ;
        return;
     }
      struct Node *temp = *head ;
      while(temp->next != NULL){
        temp = temp->next;
      }
      temp->next = newNode;
}

void display(struct Node *head){
    struct Node *temp = head ;
      while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
      }
     printf("NULL\n");

}


void sortlist(struct Node *head){
    struct Node *i ,*j;
    int temp;
    for(i=head;i->next != NULL ;i=i->next){
        for(j=i->next;j != NULL ; j=j->next){
            if(i->data > j->data){
                temp = i->data;
                i->data = j->data ;
                j->data = temp;
            }
        }
    }printf(" list is sorted\n");

}

struct Node* reverselist(struct Node *head){
    struct Node *prev=NULL ,*curr = head ,*next = NULL;
    while(curr!= NULL){
       next = curr->next;
       curr->next = prev ;
       prev = curr;
       curr= next;
    }printf(" list is reverseD\n");
    return prev;
}
struct Node* concatenate(struct Node *head1, struct Node *head2) {
    if (head1 == NULL) {
        return head2;
    }
    if (head2 == NULL) {
        return head1;
    }

    struct Node *temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = head2;
    return head1;
}


int main(){
    struct Node *list1=NULL;
    struct Node *list2=NULL;
    int choice,value ;
     printf("MENU\n1 :INSERT TO LIST 1 \n2:INSERT TO LIST2\n3 : display list 1\n4 :display list 2\n");
    printf("5: SORT LIST \n6 : REVERSE LIST\n7:CONCATENATE LISTt\n8 :EXIT\n");
    while(1){
    printf("Enter your choice (1-8):");
    scanf("%d",&choice);
    switch(choice){
       case 1:
        printf("Enter your value:");
        scanf("%d",&value);
        insertend(&list1,value);
        break;
       case 2:
        printf("Enter your value:");
        scanf("%d",&value);
        insertend(&list2,value);
        break;
       case 3:
        display(list1);
        break;
       case 4:
        display(list2);
        break;
       case 5:
        sortlist(list1);
        display(list1);
        break;
       case 6:
        list1=reverselist(list1);
        display(list1);
        break;
       case 7:
        list1 = concatenate(list1,list2);
        display(list1);
        break;
       case 8:
        exit(0);
       default :
        printf(" Invalid choice\n");
        break;
    }
}
       return 0;



}

