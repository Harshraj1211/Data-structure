// 77. Write a program to check whether the given tree is symmetric or not. 
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node{
    int data;
    struct node *leftChild;
    struct node *rightChild;
};

struct node *head=NULL;

struct node *createNode(int data){
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->leftChild = NULL;
    ptr->rightChild = NULL;
    return ptr;

}

struct node *insertNode(struct node *head,int data){

    if(head == NULL){
        return createNode(data);
    }

    else if(data > head->data){
        head->rightChild = insertNode(head->rightChild,data);
    }
    
    else if(data < head->data){
        head->leftChild = insertNode(head->leftChild,data);
    }
    return head;
}

bool checkMirror(struct node *left,struct node*right){
    if(left == NULL && right == NULL){
        return true;
    }
    else if(left == NULL || right == NULL){
        return false;
    }

    else if(left->data != right->data){
        return false;
    }

    else if(checkMirror(left->leftChild,right->rightChild)){
        return true;
    }

    else if(checkMirror(left->rightChild,right->leftChild)){
        return true;
    }
    return false;
}

bool symmetric(struct node *head){
    if (head == NULL){
        return true;
    }
    else {
        return checkMirror(head->leftChild,head->rightChild);
    }
    
}

int main(){

    head = createNode(7);
    head = insertNode(head, 10);
    head = insertNode(head, 5);
    head = insertNode(head, 15);
    head = insertNode(head, 1);



    if(symmetric(head))){
        printf("TRUE!!!");
    }
    else{
        printf("FALSE!!!");
    }

    return 0;
}