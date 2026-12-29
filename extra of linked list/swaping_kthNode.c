// 4. Swapping Nodes in a Linked List  
// Problem: 
// • Given the head of a linked list and an integer k, swap the values of the kth node 
// from the beginning and the kth node from the end (1-indexed). 
// Examples: 
// • Input: head = [1,2,3,4,5], k = 2 
// • Output: [1,4,3,2,5] 
// • Input: head = [7,9,6,6,7,8,3,0,9,5], k = 5 
// • Output: [7,9,6,6,8,7,3,0,9,5] 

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

void swap(struct node *start,struct node *end){
    struct node *ptr1 = start;
    struct node *ptr2 = end;

    int temp;
    if (ptr1!=NULL && ptr2!=NULL){
        temp = ptr1->data;
        ptr1->data = ptr2->data;
        ptr2->data = temp;
    }
}

struct node *kthFromBegining(struct node *head,int key){
    struct node *ptr = head;
    int length=0;

    while (ptr!=NULL){
        length++;
        if (length == key){
            break;
        }
        ptr=ptr->link;
    }
    return ptr;
}

struct node *kthFromEnd(struct node *head,int key){
    struct node *ptr = head;

    int length = 0;

    while (ptr!=NULL){
        length++;
        ptr = ptr->link;
    }
    int end = length - key + 1;
    return kthFromBegining(head,end);
}
void display(struct node *head){
    struct node *ptr = head;
    while (ptr!=NULL){
        printf(" -> %d",ptr->data);
        ptr = ptr->link;
    }
}
int main(){

    struct node *head = createNode(1);
    head->link = createNode(2);
    head->link->link = createNode(3);
    head->link->link->link = createNode(4);
    head->link->link->link->link = createNode(5);
    head->link->link->link->link->link = createNode(6);
    head->link->link->link->link->link->link = createNode(7);

    struct node *start = kthFromBegining(head,2);
    struct node *end = kthFromEnd(head,2);

    swap(start,end);
    display(head);
    return 0;
}