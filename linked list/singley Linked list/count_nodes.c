// counting nodes
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};
void count_of_nodes(struct node *head){
    int count=0;
    if(head==NULL){
        printf("List has not a singel node...");
    }
    struct node *ptr=NULL;
    ptr=head;
    while(ptr!=NULL){
        count++;
        ptr=ptr->link;
    }
    printf("Total nodes : %d",count);
}
int main(){

    struct node *head = (struct node *)malloc(sizeof(struct node));
    head->data=1;
    head->link=NULL;

    struct node *current = (struct node *)malloc(sizeof(struct node));
    current->data=2;
    current->link=NULL;
    head->link=current;
    
    count_of_nodes(head);
    return 0;
}

