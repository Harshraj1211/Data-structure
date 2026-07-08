// sorting of a linked list
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *link;
};

void display(struct node *head1){
    struct node *ptr=NULL;
    ptr = head1;
    while (ptr!=NULL)
    {
        printf("%d\n",ptr->data);
        ptr=ptr->link;
    }
}

void sort(struct node *head1){
    struct node *i, *j;
    int temp;
    for(i = head1; i != NULL; i = i->link){
        for(j = i->link; j != NULL; j = j->link){
            if(i->data > j->data){
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

int main(){

    struct node *head1;
    head1 = (struct node *)malloc(sizeof(struct node));
    head1->data=7;
    head1->link=NULL;

    struct node *head2;
    head2 = (struct node *)malloc(sizeof(struct node));
    head2->data=5;
    head2->link=NULL;
    head1->link=head2;

    struct node *head3;
    head3 = (struct node *)malloc(sizeof(struct node));
    head3->data=1;
    head3->link=NULL;
    head2->link=head3;

    printf("Linked list before sorting : \n");
    display(head1);
    sort(head1);
    printf("Linked list after sorting : \n");
    display(head1);

    return 0;
}
