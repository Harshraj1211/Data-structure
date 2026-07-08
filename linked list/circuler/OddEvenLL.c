#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node *head = NULL;

struct node *createNode(int data){
    struct node *new = (struct node *)malloc(sizeof(struct node));
    new->data = data;
    new->link = NULL;
    return new;
}

void display(){
    struct node *ptr = head;
    while (ptr!=NULL){
        printf("%d\n",ptr->data);
        ptr = ptr->link;
    }
}

void oddeven(){
    struct node *newHead = (struct node *)malloc(sizeof(struct node));
    newHead->data = NULL;
    newHead->link = NULL;

    struct node *ptr = head;

    while (ptr!=NULL){

        if ((ptr->data)%2!=0){
            if (newHead->data == NULL){
                newHead->data = ptr->data;
            }
            else{
                struct node *newNode = (struct node *)malloc(sizeof(struct node));
                newNode->data = ptr->data;
                newNode->link = NULL;
                newHead->link = newNode;
                newHead = newNode;
            }            
        }
        ptr = ptr->link;
    }

    struct node *ptr = head;

    while (ptr!=NULL){
        if (){
            
        }       
    }
    

}

int main(){

    head = createNode(1);
    head->link = createNode(2);
    head->link->link = createNode(3);
    head->link->link->link = createNode(4);
    head->link->link->link->link = createNode(5);

    printf("Before : \n");
    display();

    oddeven();

    printf("After : \n");
    display();
    return 0;
}