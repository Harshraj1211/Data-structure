// odd even
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *head2 = NULL;
struct node *createNode(int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->link = NULL;
}
void display(struct node *head)
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf(" -> %d\n", ptr->data);
        ptr = ptr->link;
    }
}
struct node *odd_even(struct node *head)
{

    if (head == NULL || head->link == NULL)
    {
        return head;
    }
    struct node *ptr = head;
    int length = 0;
    while (ptr != NULL)
    {
        length++;
        ptr = ptr->link;
    }
    int array[length];
    int i = 0;
    ptr = head;
    while (ptr != NULL)
    {
        array[i++] = ptr->data;
        if (ptr->link != NULL)
        {
            ptr = ptr->link->link;
        }
        else
        {
            break;
        }
    }

    ptr = head->link;
    while (ptr != NULL)
    {
        array[i++] = ptr->data;
        if (ptr->link != NULL)
        {
            ptr = ptr->link->link;
        }
        else
        {
            break;
        }
    }

    struct node *head2 = NULL;
    struct node *end = NULL;
    ptr = head;
    for (int j = 0; j < length; j++)
    {
        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->data = array[j];
        newNode->link = NULL;
        if (head2 == NULL)
        {
            head2 = newNode;
            end = newNode;
        }
        else
        {
            end->link = newNode;
            end = newNode;
        }
    }
    return head2;
}
struct node *oddEven(struct node *head)
{   
    if (head == NULL || head->link == NULL)
        return head;

    struct node *odd = head;
    struct node *even = head->link;
    struct node *headofEven = head->link;

    while (odd->link != NULL && even->link != NULL) {
        odd->link = odd->link->link;
        even->link=even->link->link;

        odd= odd->link;
        even = even->link->link;
    }
    odd->link = headofEven;
    return head;
}
int main()
{

    struct node *head = createNode(1);
    head->link = createNode(5);
    head->link->link = createNode(2);
    head->link->link->link = createNode(3);
    head->link->link->link->link = createNode(7);
    head->link->link->link->link->link = createNode(11);
    head->link->link->link->link->link->link = createNode(4);

    // display(head);
    head = oddEven(head);
    display(head);
    return 0;
}