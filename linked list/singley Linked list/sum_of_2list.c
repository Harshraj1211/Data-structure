// do sum of 2 linked llist...
// ex. li=2,3
//write a programm to sort
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *head=NULL;
struct node *head2=NULL;
struct node *temp=NULL;
struct node *createnode(int data){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->link=NULL;
    return ptr;
}
struct node *display(struct node *temp1){
    struct node *ptr=temp1;
    while (ptr!=NULL){
        printf("->%d",ptr->data);
        ptr=ptr->link;
    }
    return temp1;
}
struct node *odd_even(struct node *head){
    struct node *ptr1=head;
    struct node *ptr2=head2;
    while (ptr1!=NULL && ptr1->link!=NULL){
        ptr2->data=ptr1->data;

        ptr1=ptr1->link;
        ptr2=ptr2->link->link;
    }
    if(ptr1!=NULL){
        ptr2->link=ptr1;
    }

    ptr1=head->link;
    
    while (ptr1!=NULL && ptr1->link!=NULL){
        ptr2->data=ptr1->data;

        ptr1=ptr1->link;
        ptr2=ptr2->link->link;
    }
    if(ptr1!=NULL){
        ptr2->link=ptr1;
    }
    
    ptr2=head2;
    free(ptr2);

    return head2;
}
int main(){

    head=createnode(11);
    head->link=createnode(12);
    head->link->link=createnode(13);
    head->link->link->link=createnode(14);
    head->link->link->link->link=createnode(15);
    head->link->link->link->link->link=createnode(16);
    head->link->link->link->link->link->link=createnode(17);
    
    odd_even(head);

    display(head2);
    return 0;
}    