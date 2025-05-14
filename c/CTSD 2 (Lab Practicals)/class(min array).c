#include<stdio.h>
struct node
{
    int data;
    struct Node *link;
};
int main()
{
    struct node *node;
    node->data=101;
    node->link=NULL;
    printf("Data: %d", node->data);
    printf("\n Link: %u", node->link);
    return 0;
}