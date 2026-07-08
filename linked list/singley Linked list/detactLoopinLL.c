// Detect Loop or Cycle in Linked List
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
bool findLoop(Node *head){
    Node *fast = head;
    Node *slow = head;

    while (fast!=NULL && fast->next!=NULL){
        
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            return true;
        }
    }
    return false;
}
int main(){
    Node *head = createNode(1);
    head->next = createNode(3);
    head->next->next = createNode(4);
    // head->next->next->next = head->next;

    int b = findLoop(head);
    printf("%d",(bool)b);

}