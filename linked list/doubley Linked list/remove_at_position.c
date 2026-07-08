// remove element at given position...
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
struct node *add(struct node *tail, int data){
    struct node *ptr=tail;
    while (ptr!=NULL){
        if(ptr->link==NULL){
            struct node *temp=(struct node *)malloc(sizeof(struct node));
            temp->data=data;
            temp->link=NULL;
            temp->previous=ptr;
            ptr->link=temp;

            return temp;
        }
        ptr=ptr->link;
    }
}
struct node *removeAtPosition(struct node *head,int position){
    struct node *ptr=head;
    int count=0;
    while (ptr!=NULL){
        count++;
        if(count==position-1){
            ptr->link=ptr->link->link;
            ptr->link->previous=ptr;
            break;
        }
        ptr=ptr->link;
    }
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

    removeAtPosition(a,3);

    printf("\nForward display : \n");
    displayForward(a);

    printf("\nBackward display : \n");
    displayBackward(e);

    return 0;
}
