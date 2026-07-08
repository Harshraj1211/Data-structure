// finding middle of the linked list
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *createNode(int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->link = NULL;
    return ptr;
}
struct node *mid(struct node *head)
{
    struct node *slow = head;
    struct node *fast = head;

    while (fast->link != NULL && fast->link->link != NULL)
    {
        slow = slow->link;
        fast = fast->link->link;
    }
    return slow->data;
}
int main(){
    struct node *head = createNode(1);
    head->link = createNode(5);
    head->link->link = createNode(50);
    head->link->link->link = createNode(51);
    head->link->link->link->link = createNode(25);

    printf("%d", mid(head));
    return 0;
}