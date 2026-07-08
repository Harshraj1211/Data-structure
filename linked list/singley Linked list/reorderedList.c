#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int stack[MAX];
int top = -1;

struct node
{
    int data;
    struct node *link;
};

struct node *createnode(int data)
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;
    return temp;
}

struct node *display(struct node *head)
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("->%d", ptr->data);
        ptr = ptr->link;
    }
    return head;
}

void push(int value)
{
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
    {
        top++;
        stack[top] = value;
    }
}

int pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        return -1;
    }
    else
    {
        return stack[top--];
    }
}

int peek()
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return -1;
    }
    else
    {
        return stack[top];
    }
}

void reorderList(struct node *head)
{
    struct node *ptr = head;
    int length = 0;
    while (ptr != NULL)
    {
        push(ptr->data);
        ptr = ptr->link;
        length++;
    }

    ptr = head;
    struct node *newHead = NULL;
    struct node *tail = NULL;
    int count = 1;
    for (int i = 0; i < length; i++)
    {

        struct node *temp = (struct node *)malloc(sizeof(struct node));
        temp->link = NULL;

        if (count % 2 != 0)
        {
            temp->data = ptr->data;
            ptr = ptr->link;
        }
        else
        {
            temp->data = pop();
        }
        if (newHead == NULL)
        {
            newHead = temp;
            tail = newHead;
        }
        else
        {
            tail->link = temp;
            tail = temp;
        }
        count++;
    }
    if (tail != NULL)
    {
        tail->link = NULL;
    }

    printf("\nAfter : ");
    display(newHead);
}

int main()
{

    struct node *head = createnode(1);
    head->link = createnode(2);
    head->link->link = createnode(3);
    head->link->link->link = createnode(4);
    head->link->link->link->link = createnode(5);
    head->link->link->link->link->link = createnode(6);
    head->link->link->link->link->link->link = createnode(7);

    printf("Before : ");
    display(head);

    reorderList(head);

    // printf("After : ");
    // display(head);
}