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

struct Node* insertionAtFirst(struct Node* head, int value){
    struct Node* p=(struct Node*)malloc(sizeof(struct Node));
    p->data=value;
    p->next=head;
    head=p;
    return head;
}

struct Node* insertionAtEnd(struct Node* head, int value){
    struct Node* p=(struct Node*)malloc(sizeof(struct Node));
    struct Node* temp=head;
    p->data=value;
    p->next=NULL;
    while(temp->next != NULL){
        temp=temp->next;
    }
    temp->next=p;
    return head;
}

struct Node* insertionAtIndex(struct Node* head, int value, int index){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=value;
    ptr->next=NULL;
    struct Node* p=head;
    int i=0;
    while(i != index-1){
        p=p->next;
        i++;
    }
    ptr->next=p->next;
    p->next=ptr;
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
    printf("\nLinked List Before Insertion: \n");
    printList(head);
    printf("\n");

    printf("\nInsertion at First: \n");
    head = insertionAtFirst(head,1);
    printList(head);
    printf("\n");

    printf("\nInsertion at End: \n");
    head = insertionAtEnd(head, 99);
    printList(head);
    printf("\n");

    printf("\nInsertion at Index: \n");
    head = insertionAtIndex(head, 50, 3);
    printList(head);
    printf("\n");
}