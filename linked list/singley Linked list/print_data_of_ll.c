// printing data of a linked list
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};
void print_data_of_ll(struct node *head){
    if(head==NULL){
        printf("Empty data...");
    }
    struct node *ptr=NULL;
    ptr=head;
    while(ptr!=NULL){
        printf("data : %d\n",ptr->data);
        ptr=ptr->link;
    }
}
int main(){

    struct node *head1 = (struct node *)malloc(sizeof(struct node));
    head1->data=4;
    head1->link=NULL;

    struct node *head2 = (struct node *)malloc(sizeof(struct node));
    head2->data=5;
    head2->link=NULL;
    head1->link=head2;

    struct node *head3 = (struct node *)malloc(sizeof(struct node));
    head3->data=6;
    head3->link=NULL;
    head2->link=head3;
    
    struct node *head4 = (struct node *)malloc(sizeof(struct node));
    head4->data=7;
    head4->link=NULL;
    head3->link=head4;

    struct node *head5 = (struct node *)malloc(sizeof(struct node));
    head5->data=12;
    head5->link=NULL;
    head4->link=head5;

    print_data_of_ll(head1);

    return 0;

}
