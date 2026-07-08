// insert at last
// removing a node using a value
// deleting kth node in the linked list...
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
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;
    return temp;
}
struct node *insertAtEnd(struct node *head,int k){
    struct node *ptr=head;
    if(head==NULL){
        struct node *temp = (struct node *)malloc(sizeof(struct node));
        temp->data = k;
        temp->link = NULL;
        return temp;
    }
    struct node *temp=(struct node *)malloc(sizeof(struct node));
    temp->data=k;
    temp->link=NULL;
    while (ptr->link!=NULL){
        ptr=ptr->link;
    }      
    ptr->link=temp;
    return head;  
}
struct node *insertAtKth(struct node *head,int data,int position){
    int count=0;
    struct node *current=head;
    while (current!=NULL){
        count++;
        if (count==position){
            struct node *temp=(struct node *)malloc(sizeof(struct node));
            temp->data=data;
            temp->link=current->link;
            current->link=temp;
            break;
        }
        current=current->link;
    }
    return head;
}
struct node *insertBeforeNode(struct node *head,int data,int position){
    struct node *ptr=head;
    while (ptr!=NULL){
        if(ptr->link->data==7){
            struct node *temp=(struct node *)malloc(sizeof(struct node));
            temp->data=data;
            temp->link=ptr->link;
            ptr->link=temp;
            break;
        }
        ptr=ptr->link;
    }
    
    return head;
}
struct node *display(struct node *head){
    struct node *ptr=head;
    while (ptr!=NULL){
        printf("->%d",ptr->data);
        ptr=ptr->link;   
    }
    return head;
}
int main()
{
    head = createnode(1);
    head->link = createnode(2);
    head->link->link = createnode(3);
    head->link->link->link = createnode(4);
    head->link->link->link->link = createnode(5);
    head->link->link->link->link->link = createnode(6);
    head->link->link->link->link->link->link = createnode(7);

    insertAtEnd(head,8);
    insertAtKth(head,15,5);
    insertBeforeNode(head,130,7);
    display(head);
    return 0;
}