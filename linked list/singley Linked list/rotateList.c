// rotating list
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *createNode(int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->link = NULL;
    return ptr;
}
void display(struct node *head){
    struct node *ptr=head;
    while (ptr!=NULL){
        printf(" -> %d\n",ptr->data);
        ptr=ptr->link;
    }
}
struct node *findNthNode(struct node *head,int position){
    struct node *ptr=head;
    int count=0;
    while (ptr->link!=NULL){
        count++;
        if(count==position){
            return ptr;
        }
        ptr=ptr->link;
    }
    return ptr;
}
struct node *rotate(struct node *head,int key){
    if(head==NULL || key==0){
        return head;
    }
    struct node *ptr=head;
    int length=1;
    while (ptr->link!=NULL){
        ptr=ptr->link;
        length++;
    }
    
    if(key%length==0){
        return head;
    }

    key=key%length;

    ptr->link=head;

    struct node *temp=findNthNode(head,length-key);
    head=temp->link;
    temp->link=NULL;
    return head;
}
int main(){

    struct node *head = createNode(12);
    head->link = createNode(15);
    head->link->link = createNode(11);
    head->link->link->link = createNode(10);
    head->link->link->link->link = createNode(8);
    head->link->link->link->link->link = createNode(9);
    head->link->link->link->link->link->link = createNode(11);

    printf("\nBefore rotate linked list : \n");
    display(head);

    int key = 2;

    head=rotate(head,key);

    printf("\nAfter rotete linked list : \n");
    display(head);

    return 0;
}