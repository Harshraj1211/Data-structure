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
struct node *marge(struct node *head,struct node *head2){
    struct node *ptr1 = head;
    struct node *ptr2 = head2;
    struct node *ptr3=NULL;
    struct node *temp = NULL;
    // if (ptr1 == NULL) return ptr2;
    // if (ptr2 == NULL) return ptr1;
    if (ptr1->data < ptr2->data)
    {
        ptr3=ptr1;
        ptr1=ptr1->link;
    }
    else
    {
        ptr3=ptr2;
        ptr2=ptr2->link;
    }
    temp=ptr3;
    
    ptr3->link = NULL;
    while (ptr1 != NULL && ptr2 != NULL) {
        if (ptr1->data < ptr2->data) {
            temp->link = ptr1;
            ptr1 = ptr1->link;
        } else {
            temp->link = ptr2;
            ptr2 = ptr2->link;
        }
        temp=temp->link;
    }
    if (ptr1 != NULL) {
        temp->link = ptr1;
    } else {
        temp->link = ptr2;
    }
    return ptr3;
}
int main(){

    head=createnode(11);
    head->link=createnode(12);
    head->link->link=createnode(13);
    head->link->link->link=createnode(14);
    head->link->link->link->link=createnode(15);
    head->link->link->link->link->link=createnode(16);
    head->link->link->link->link->link->link=createnode(17);
    
    head2=createnode(1);
    head2->link=createnode(2);
    head2->link->link=createnode(3);
    head2->link->link->link=createnode(4);
    head2->link->link->link->link=createnode(5);
    head2->link->link->link->link->link=createnode(6);
    head2->link->link->link->link->link->link=createnode(7);
    display(head);
    printf("\n");
    display(head2);
    printf("\n");
    temp=marge(head,head2);
    display(temp);
    return 0;
}    