// 5. Rotate List  
// Problem: 
// • Given the head of a linked list, rotate the list to the right by k places. 
// Examples: 
// • Input: head = [1,2,3,4,5], k = 2 
// • Output: [4,5,1,2,3] 
// • Input: head = [0,1,2], k = 4 
// • Output: [2,0,1] 
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node *createNode(int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node *));
    temp->data = data;
    temp->link = NULL;
    return temp;
}

void display(struct node *head){
    struct node *ptr = head;
    while (ptr!=NULL){
        printf(" -> %d",ptr->data);
        ptr = ptr->link;
    }
}

struct node *rotate(struct node *head,int key){
    
}
int main(){

    struct node *head = createNode(1);
    head->link = createNode(2);
    head->link->link = createNode(3);
    head->link->link->link = createNode(4);
    head->link->link->link->link = createNode(5);
    // head->link->link->link->link->link = createNode(6);
    // head->link->link->link->link->link->link = createNode(7);

    rotate(head,2);
    display(head);
    return 0;
}