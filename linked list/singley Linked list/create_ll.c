// creatinf linked list
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};

int main(){

    struct node *head = (struct node *)malloc(sizeof( struct node));
    head->data=7;
    head->link=NULL;

    printf("%d\n",head->data);
    printf("%d\n",head->link);
    
    struct node *current=(struct node *)malloc(sizeof( struct node));
    current->data=12;
    current->link=NULL;
    head->link=current;

    printf("%d\n",current->data);
    printf("%d\n",current->link);
    printf("%d\n",head->link);

    struct node *current2=(struct node *)malloc(sizeof( struct node));
    current2->data=3;
    current2->link=NULL;
    current->link=current2;

    printf("%d\n",current2->data);
    printf("%d\n",current2->link);
    printf("%d\n",current->link);
    printf("%d\n",head->link->link);


    return 0;
}
