// find that a linked list is pelindrome or not 
#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *link;
};
struct node *createList(int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data=data;
    temp->link=NULL;
    return temp;
}

struct node *display(struct node *head){
    struct node *ptr = head;
    while (ptr!=NULL){
        printf("\n -> %d",ptr->data);
        ptr=ptr->link;
    }
    return head;
}

struct node *push(int data){
    struct node *ptr=head;
    struct node *newNode=(struct node *)malloc(sizeof(struct node));
    newNode->data=data;
    newNode->link=NULL;
    while (ptr!=NULL){
        if(ptr->link==NULL){
            ptr->link=newNode;
            ptr=newNode;
        }
        ptr=ptr->link;
    }
    return head;
}

struct node *top(){
    struct node *ptr=head1;
    while (ptr!=NULL)
    {
        if (ptr->link==NULL)
        {
           printf("%d",ptr->data);
        }
        ptr=ptr->link;
    }
}
struct node *pop(){
    struct node *ptr=head1;
    struct node *previous=NULL;
    while (ptr!=NULL)
    {
        if (ptr->link==NULL)
        {
            previous->link=NULL
            free(ptr);
        }
        ptr=ptr->link;
    }
    
}
struct node *pelindrome(struct node *head){
    
    struct node *ptr=head;
    struct node *stack=(struct node *)malloc(sizeof(struct node));

    while (ptr!=NULL){
        stack.push(ptr->data);
        ptr=ptr->link;    
    }

    ptr=head;

    while (ptr!=NULL){
        if(ptr->data!=stack.top()){
            return false;
        }
        ptr=ptr->link;
        stack.pop();
    }
    return true;
}
int main(){

    struct node *head=createList(5);
    head->link=createList(4);
    head->link->link=createList(40);
    head->link->link->link=createList(14);
    head->link->link->link->link=createList(54);
    head->link->link->link->link->link=createList(44);
    head->link->link->link->link->link->link=createList(7);


    pelindrome(head);
    // push(head,130);

    display(head);

    return 0;
}   
