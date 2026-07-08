// insert node in circular linked list at the last of the linked list
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
struct node *head1;
void createNode(int n){
    struct node *head=NULL;
    struct node *ptr=NULL;
    struct node *new_node=NULL;
    for (int i = 0 ; i < n ; i++){
        new_node=(struct node *)malloc(sizeof(struct node));
        if(!new_node){
            printf("Memory Allocation Failed!!!  Retry...");
            return;
        }
        printf("Enter Node %d : ",(i+1));
        scanf("%d",&new_node->data);
        new_node->link=NULL;
        if(head==NULL){
            head=new_node;
            ptr=head;
        }
        else{
            ptr->link=new_node;
            ptr=new_node;
        }
    }
    ptr->link=head;
}
void circularList(struct node *head1) {
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    if (!new_node) {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter data of the new node to insert at end: ");
    scanf("%d", &new_node->data);
    new_node->link = NULL;
    if (head1 == NULL) {
        new_node->link = new_node;
        head1 = new_node;
        return;
    }
    struct node *ptr = head1;
    while (ptr->link != head1) {
        ptr = ptr->link;
    }
    ptr->link = new_node;
    new_node->link = head1;
}
void display(struct node *head1) {
    struct node *ptr = head1;
    ptr=head1;
    if (head1 == NULL) {
        printf("List is empty.\n");
        return;
    }
    do{
        printf("%d \n",ptr->data);
        ptr=ptr->link;   
    }
    while (ptr!=head1);
}
int main(){
    int n;
    printf("How many numbers u want to enter in Linked List : ");
    scanf("%d",&n);

    createNode(n);
    circularList(head1);
    display(head1);

    return 0;
}