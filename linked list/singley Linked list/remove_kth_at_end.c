// removing kth node at the end of the linked list...
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *head = NULL;
struct node *createnode(int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->link = NULL;
    return ptr;
}
struct node *display(struct node *temp1)
{
    struct node *ptr = temp1;
    while (ptr != NULL)
    {
        printf("->%d", ptr->data);
        ptr = ptr->link;
    }
    return temp1;
}
struct node *removeKthfromEnd(struct node *head, int k)
{
    struct node *ptr = head;
    struct node *slow = head;
    struct node *fast = head;
    for (int i = 0; i < k; i++)
    {
        if (fast == NULL){
            return head;
        }
        fast = fast->link;
    }

    // printf("%d\n%d\n",slow->data,fast->data);
    while (fast->link != NULL)
    {
        slow = slow->link;
        fast = fast->link;
    }
    struct node *remove = slow->link;
    slow->link = slow->link->link;
    free(remove);
    return head;
}
int main()
{

    head = createnode(11);
    head->link = createnode(12);
    head->link->link = createnode(13);
    head->link->link->link = createnode(14);
    head->link->link->link->link = createnode(15);
    head->link->link->link->link->link = createnode(16);
    head->link->link->link->link->link->link = createnode(17);

    removeKthfromEnd(head, 3);
    display(head);
    return 0;
}