// 1. Reverse Nodes in k-Group  
// Problem: 
// • Given the head of a linked list, reverse the nodes of the list k at a time, and return 
// the modified list. 
// • Only nodes themselves may be changed; node values must remain unaltered.  
// • If the number of nodes is not a multiple of k, the remaining nodes at the end 
// remain as-is. 
// Examples: 
// • Input: head = [1,2,3,4,5], k = 2 
// • Output: [2,1,4,3,5] 
// • Input: head = [1,2,3,4,5], k = 3 
// • Output: [3,2,1,4,5]

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node *createNode(int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;
    return temp;
}

void display(struct node *head1){
    struct node *ptr = head1;
    while (ptr!=NULL){
        printf(" -> %d",ptr->data);
        ptr=ptr->link;
    }
}

struct node *revKth(struct node *head1,int key){
    
}

int main(){

    struct node *head1 = createNode(1);
    head1->link = createNode(2);
    head1->link->link = createNode(3);
    head1->link->link->link = createNode(4);
    head1->link->link->link->link = createNode(5);
    // head1->link->link->link->link->link = createNode(6);
    // head1->link->link->link->link->link->link = createNode(7);

    int key;
    printf("Enter Key : ");
    scanf("%d",&key);

    head1 = revKth(head1,key);
    display(head1);

    return 0;
}