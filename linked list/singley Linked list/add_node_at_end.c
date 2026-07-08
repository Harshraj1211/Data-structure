// adding a node at the end of the list.
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};

void add_node_at_end(struct node *head1, int data)
{

    struct node *ptr = head1;
    struct node *temp = (struct node *)malloc(sizeof(struct node));

    temp->data = data;
    temp->link = NULL;

    ptr = head1;

    while (ptr->link != NULL)
    {
        ptr = ptr->link;
    }
    ptr->link = temp;
}

void print_data_of_ll(struct node *head1)
{
    struct node *ptr = NULL;
    if (head1 == NULL)
    {
        printf("Empty data...");
    }
    ptr = head1;

    while (ptr != NULL)
    {
        printf("Data : %d\n", ptr->data);
        ptr = ptr->link;
    }
}
int main()
{

    struct node *head1 = (struct node *)malloc(sizeof(struct node));
    head1->data = 4;
    head1->link = NULL;

    struct node *head2 = (struct node *)malloc(sizeof(struct node));
    head2->data = 5;
    head2->link = NULL;
    head1->link = head2;

    struct node *head3 = (struct node *)malloc(sizeof(struct node));
    head3->data = 6;
    head3->link = NULL;
    head2->link = head3;

    struct node *head4 = (struct node *)malloc(sizeof(struct node));
    head4->data = 7;
    head4->link = NULL;
    head3->link = head4;

    struct node *head5 = (struct node *)malloc(sizeof(struct node));
    head5->data = 8;
    head5->link = NULL;
    head4->link = head5;

    add_node_at_end(head1, 65);

    print_data_of_ll(head1);

    return 0;
}