// 3. Odd Even Linked List
// Problem:
// • Rearrange the linked list such that all nodes at odd indices come before nodes at
// even indices.
// • Must be solved in O(1) extra space and O(n) time complexity.
// Examples:
// • Input: head = [1,2,3,4,5]
// • Output: [1,3,5,2,4]
// • Input: head = [2,1,3,5,6,4,7]
// • Output: [2,3,6,7,1,5,4]
#include <stdio.h>
#include <stdlib.h>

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

struct node *odd_even(struct node *head){
    int length=0;
    struct node *ptr = head;
    while (ptr != NULL)
    {
        length++;
        ptr = ptr->link;
    }

    int array[length];

    // printf("%d\n",length);
    ptr = head;
    int i = 1;
    while (ptr != NULL){
        array[i] = ptr->data;
        i++;
        if (ptr->link != NULL)
            ptr = ptr->link->link;
        else
            break;
        
    }

    ptr = head->link;
    while (ptr != NULL){
        array[i] = ptr->data;
        i++;
        if (ptr->link != NULL)
            ptr = ptr->link->link;
        else
            break;
    }
    for(i=1 ; i<=length ; i++){
        printf(" -> %d",array[i]);
    }
}

int main(){

    struct node *head = createNode(1);
    head->link = createNode(2);
    head->link->link = createNode(3);
    head->link->link->link = createNode(4);
    head->link->link->link->link = createNode(5);
    // head->link->link->link->link->link = createNode(6);
    // head->link->link->link->link->link->link = createNode(7);

    head = odd_even(head);

    return 0;
}