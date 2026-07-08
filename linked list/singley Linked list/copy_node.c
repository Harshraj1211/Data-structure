// copy the node form linked list.
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
struct node *createNode(n){
    struct node *head=NULL;
    struct node *ptr=NULL;
    struct node *new_Node=NULL;

    for (int i = 0 ; i < n ; i++){
        new_Node=(struct node *)malloc(sizeof(struct node));
        if(!new_Node){
            printf("Memory allocation Failed!!! Retry...");
            return head1;
        }

        if(head1==NULL){
            head1=new_Node;
            ptr=head1;
        }
        else{
            ptr->link=new_Node;
            ptr=head1;
        }
    }
    return head1;
}
struct node *displayList(struct node *head1){
    
}
struct node *head1=NULL;
int main(){

    int n;
    // struct node *first;
    printf("How many nodes u want to enter : ");
    scanf("%d",&n);
    createNode(n);
    displayList(head1);
    return 0;
}
