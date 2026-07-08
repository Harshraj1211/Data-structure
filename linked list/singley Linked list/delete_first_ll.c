//deleting first node fro linked list...
#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *link;
};
struct node *createNode(int n){
    struct node *head=NULL;
    struct node *ptr=NULL;
    struct node *newNode=NULL;
    for (int i = 0 ; i < n ; i++){
        newNode=(struct node *)malloc(sizeof(struct node));
        if(!newNode){
            printf("memeory allocation failed\n");
            return head;
        }
        printf("Enter node %d : ",(i+1));
        scanf("%d",&newNode->data);
        newNode->link=NULL;
        if(head==NULL){
            head=newNode;
            ptr=head;
        }
        else{
            ptr->link=newNode;
            ptr=newNode;
        }
    }
    return head;    
}
struct node* deleterNode(struct node *head1){
    struct node *ptr=NULL;
    ptr=head1;
    head1=head1->link;
    free(ptr);
    return head1;
}
void displayList(struct node *head1){
    struct node *ptr=NULL;
    ptr=head1;
    while (ptr!=NULL){
        printf("%d\n",ptr->data);
        ptr=ptr->link;
    }
}
int main(){

    int n;
    struct node *head1;
    printf("How many nodes u want to enter : ");
    scanf("%d",&n);
    head1=createNode(n);
    printf("\nLinked list, Before Deleting first node : \n");
    displayList(head1);
    head1=deleterNode(head1);
    printf("\nLinked list, After Deleting first node : \n");
    displayList(head1);
    return 0;
}