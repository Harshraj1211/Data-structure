// adding node at position in the doubley linked list...
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
    struct node *previous;
};
void displayForward(struct node *head){
    struct node *ptr=head;
    while (ptr->previous!=NULL){
        ptr=ptr->previous;
    }

    while (ptr!=NULL){
        printf(" -> %d",ptr->data);
        ptr=ptr->link;
    }    
}
void displayBackward(struct node *tail){
    struct node *ptr=tail;
    while (ptr->link!=NULL){
        ptr=ptr->link;
    }
    while (ptr!=NULL){
        printf(" -> %d",ptr->data);
        ptr=ptr->previous;
    }    
}
struct node *add(struct node *head, int data,int k){
    struct node *ptr=head;
    int count=0;
    while (ptr != NULL && count < k){
        ptr=ptr->link;
        count++;
    }
    struct node *temp=(struct node *)malloc(sizeof(struct node));
    temp->data=data;
    temp->link=ptr->link;
    temp->previous=ptr;
    
    if (ptr->link != NULL) {
        ptr->link->previous = temp;
    }

    ptr->link=temp;

    return head;
}
int main(){

    struct node *a = (struct node *)malloc(sizeof(struct node));
    a->data = 5;
    a->link = NULL;
    a->previous = NULL;

    struct node *b = (struct node *)malloc(sizeof(struct node));
    b->data = 7;
    b->link = NULL;
    b->previous = a;
    a->link = b;

    struct node *c = (struct node *)malloc(sizeof(struct node));
    c->data = 8;
    c->link = NULL;
    c->previous = b;
    b->link = c;

    struct node *d = (struct node *)malloc(sizeof(struct node));
    d->data = 1;
    d->link = NULL;
    d->previous = c;
    c->link = d;

    struct node *e = (struct node *)malloc(sizeof(struct node));
    e->data = 2;
    e->link = NULL;
    e->previous = d;
    d->link = e;

    printf("\nForward display : \n");
    displayForward(a);

    printf("\nBackward display : \n");
    displayBackward(e);

    add(a, 130,3);

    printf("\nForward display : \n");
    displayForward(a);

    printf("\nBackward display : \n");
    displayBackward(e);

    return 0;
}
