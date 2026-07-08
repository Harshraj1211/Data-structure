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
struct node *deleteByValue(struct node *head,int k){
struct node *ptr=head;
    int count=0;
    struct node *previous=NULL;
    if(head==NULL){
        return head;
    }
    while (ptr!=NULL){
        count++;
        if(ptr->data==k){
            previous->link=previous->link->link;
            free(ptr);
            break;
        }
        previous=ptr;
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

    deleteByValue(head,1);
    display(head);
    return 0;
}