// 2nd method to insert a node at te beginning of the linked list...
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};

void add(struct node **head1,int data){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->link=*head1;
    *head1=ptr;
}

void print(struct node *head1){
    struct node *ptr1=head1;  
    // ptr=head1;
    while (ptr1!=NULL)
    {
        printf("%d\n",ptr1->data);
        ptr1=ptr1->link;
    }
    
}

int main(){

    struct node *head1 = (struct node *)malloc(sizeof(struct node));
    head1->data=7;
    head1->link=NULL;

    struct node *head2 = (struct node *)malloc(sizeof(struct node));
    head2->data=4;
    head2->link=NULL;
    head1->link=head2;
   
    struct node *head3 = (struct node *)malloc(sizeof(struct node));
    head3->data=40;
    head3->link=NULL;
    head2->link=head3;

    add(&head1,12);
    print(head1);
    return 0;

}
