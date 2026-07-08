// creating node in doubley linked list...
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
    struct node *previous;
};

void displayForward(struct node *head)
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf(" -> %d\n", ptr->data);
        ptr = ptr->link;
    }
}

void displayBackward(struct node *tail)
{
    struct node *ptr = tail;
    while (ptr != NULL)
    {
        printf(" -> %d\n", ptr->data);
        ptr = ptr->previous;
    }
}

struct node *add(struct node *head, int data, int position)
{
    struct node *ptr = head;
    int count = 0;

    while (ptr != NULL){
        count++;
        if (count==position){

            struct node *temp = (struct node *)malloc(sizeof(struct node));
            temp->data = data;
            temp->link = ptr->link;
            temp->previous = ptr;

            if (ptr->link != NULL){
                ptr->link->previous = temp;
            }

            ptr->link = temp;
        }
        ptr = ptr->link;
    }
    return head;
}

int main()
{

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

    add(a, 30, 3);

    printf("\nForward display : \n");
    displayForward(a);

    printf("\nBackward display : \n");
    displayBackward(e);
    return 0;
}
