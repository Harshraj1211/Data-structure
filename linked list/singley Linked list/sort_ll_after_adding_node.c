//sorting node after adding a node.
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};

void add(struct node *head1,int data){
    struct node *ptr;
    ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->link=NULL;
    head1=ptr;
}

void sort(struct node *head1){
    struct node *i,*j;
    int temp;
    for(i=head1 ; i!=NULL ; i = i->link){
        for (j = i->link ; j!=NULL ; j = j->link)
        {
            if(i->data > j->data){
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

void print(struct node *head1){
    struct node *ptr;
    ptr = 
}

int main(){

    struct node *head1;
    head1=(struct node *)malloc(sizeof(struct node));   
    head1->data=4;
    head1->link=NULL;

    struct node *head2;
    head2=(struct node *)malloc(sizeof(struct node));   
    head2->data=2;
    head2->link=NULL;
    head1->link=head2;

    struct node *head3;
    head3=(struct node *)malloc(sizeof(struct node));   
    head3->data=7;
    head3->link=NULL;
    head2->link=head3;

    add(head1,10);
    sort(head1);
    print(head1);

    return 0;
}
