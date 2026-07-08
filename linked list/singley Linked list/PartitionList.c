// 6. Partition List  
// Problem: 
// • Rearrange a linked list so that all nodes less than x come before nodes greater 
// than or equal to x, preserving original relative order.
// Examples: 
// • Input: head = [1,4,3,2,5,2], x = 3 
// • Output: [1,2,2,4,3,5] 
// • Input: head = [2,1], x = 2 
// • Output: [1,2] 
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
typedef struct node{
    int data;
    struct node *next;
}Node;

Node* createNode(int data){
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

Node *partitionList(Node *head,int x){
    Node *ptr = head;
    Node *i=head;
    Node *j=head;
    int position=0;
    while (ptr!=NULL){
        if(position == x){
            break;
        }
        ptr = ptr->next;
        position++;
    }
    

    // for(i=0 ; i!=NULL ; i=i->next){
    //     for(j=i+1 ; j!=NULL ; j=j->next){
    //         if(){

    //         }
    //     }
    // }
    
}

int main(){
    Node *head = createNoAde(1);
    head->next = createNode(4);
    head->next->next = createNode(3);
    head->next->next->next=createNode(2);
    head->next->next->next->next=createNode(5);
    head->next->next->next->next->next=createNode(2);
    
    partitionList(head,3);

    return 0;
}