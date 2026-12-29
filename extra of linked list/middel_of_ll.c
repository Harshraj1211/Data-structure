// 2. Middle of the Linked List 
// Problem: 
// • Given the head of a singly linked list, return the middle node of the linked list. 
// • If there are two middle nodes, return the second one. 
// Examples: 
// • Input: head = [1,2,3,4,5] 
// • Output: [3,4,5] (Node 3 is the middle) 
// • Input: head = [1,2,3,4,5,6] 
// • Output: [4,5,6] (Second middle is node 4)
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

struct node *displayFromMid(struct node *head1){
    
    struct node *slow = head1;
    struct node *fast = head1->link;
    
    while (fast!=NULL){
        slow=slow->link;
        fast=fast->link->link;
    }

    struct node *ptr = slow;
    while (ptr!=NULL){
        printf(" -> %d",ptr->data);
        ptr=ptr->link;
    }
}

int main(){
    struct node *head1 = createNode(1);
    head1->link = createNode(2);
    head1->link->link = createNode(3);
    head1->link->link->link = createNode(4);
    head1->link->link->link->link = createNode(5);
    head1->link->link->link->link->link = createNode(6);
    head1->link->link->link->link->link->link = createNode(7);

    displayFromMid(head1);

    return 0;
}