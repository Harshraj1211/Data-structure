#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};

struct node *createnode(int data)
{
    struct node *ptr = NULL;
    ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->link = NULL;
    return ptr;
}

// struct node *circuler(struct node *head1){
//     if (head1 == NULL) return NULL;
//     struct node *ptr=head1;
//     while (ptr->link!=NULL){
//         ptr=ptr->link;
//     }
//     ptr->link = head1;
//     return head1;
// }

void display(struct node *head1)
{
    struct node *ptr = head1;
    do
    {
        printf(" -> %d",ptr->data);
        ptr=ptr->link;
    } while (ptr!=head1);
}

int main()
{

    struct node *head1 = (struct node *)malloc(sizeof(struct node));
    head1->data = 7;
    head1->link = NULL;

    struct node *head2 = (struct node *)malloc(sizeof(struct node));
    head2->data = 71;
    head2->link = NULL;
    head1->link=head2;

    struct node *head3 = (struct node *)malloc(sizeof(struct node));
    head3->data = 17;
    head3->link = NULL;
    head2->link=head3;
    
    struct node *head4 = (struct node *)malloc(sizeof(struct node));
    head4->data = 70;
    head4->link = NULL;
    head3->link=head4;    

    struct node *head5 = (struct node *)malloc(sizeof(struct node));
    head5->data = 75;
    head5->link = NULL;
    head4->link=head5;    
    
    struct node *head6 = (struct node *)malloc(sizeof(struct node));
    head6->data = 76;
    head6->link = NULL;
    head5->link=head6;

    struct node *head7 = (struct node *)malloc(sizeof(struct node));
    head7->data = 77;
    head7->link = head1;
    head6->link=head7;
    
    printf("Original List:\n");
    display(head1);

    return 0;
}