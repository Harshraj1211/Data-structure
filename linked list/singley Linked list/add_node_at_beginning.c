// adding node at the beginning of the linked list...
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};

struct node* add(struct node *head, int data) {
    struct node *ptr = (struct node *)malloc(sizeof(struct node)); // create new node
    ptr->data = data; // give data
    ptr->link = head; // stored address of the first node
    head = ptr;// now new node become first node
    return head;
}

void print_list(struct node *head1){
    struct node *ptr=head1;
    while(ptr!=NULL)
    {
        printf("Data : %d\n",ptr->data);
        ptr=ptr->link;
    }
}

int main(){

    struct node *head1 = (struct node *)malloc(sizeof(struct node));
    head1->data=4;
    head1->link=NULL;
    
    struct node *head2 = (struct node *)malloc(sizeof(struct node));
    head2->data=5;
    head2->link=NULL;
    head1->link=head2;

    struct node *head3 = (struct node *)malloc(sizeof(struct node));
    head3->data=7;
    head3->link=NULL;
    head2->link=head3;

    head1 = add(head1,9);
    print_list(head1);
    
    return 0;

}