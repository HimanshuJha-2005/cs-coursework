#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void printList(struct Node* head){
    struct Node* ptr=head;
    while(ptr != NULL){
        printf("%d \t", ptr->data);
        ptr=ptr->next;
    }
}

struct Node* deletionAtFirst(struct Node* head){
    head = head->next;
    return head;
}

struct Node* deletionAtEnd(struct Node* head){
    struct Node* temp=head;
    while(temp->next->next != NULL){
        temp=temp->next;
    }
    temp->next = NULL;
    return head;
}

struct Node* deletionAtIndex(struct Node* head, int index){
    struct Node* p=head;
    int i=0;
    while(i != index-1){
        p=p->next;
        i++;
    }
    p->next=p->next->next;
    return head;
}

void main(){
    struct Node *head=(struct Node*)malloc(sizeof(struct Node));
    struct Node *first=(struct Node*)malloc(sizeof(struct Node));
    struct Node *second=(struct Node*)malloc(sizeof(struct Node));
    struct Node *third=(struct Node*)malloc(sizeof(struct Node));
    struct Node *fourth=(struct Node*)malloc(sizeof(struct Node));

    head->data=23;
    head->next=first;
    first->data=3;
    first->next=second;
    second->data=67;
    second->next=third;
    third->data=78;
    third->next=fourth;
    fourth->data=64;
    fourth->next=NULL;

    printf("\nLinked List Before Deletion: \n");
    printList(head);
    printf("\n");

    printf("\nDeletion at First: \n");
    head = deletionAtFirst(head);
    printList(head);
    printf("\n");

    printf("\nDeletion at End: \n");
    head = deletionAtEnd(head);
    printList(head);
    printf("\n");

    printf("\nDeletion at Index: \n");
    head = deletionAtIndex(head, 1);
    printList(head);
    printf("\n");
}