// create a queue and also create Enqueue,Dequeue,peek,SIZE operations
#include<stdio.h>
#include<stdlib.h>
#define SIZE 100

int queue[SIZE];
int front = 0;
int rear = -1;

void Enqueue(int data){
    if(rear == SIZE-1){
        printf("Queue overflow!!!");
        return;
    }
    queue[++rear] = data;
}

int Dequeue(){
    if(front>rear){
        printf("Queue underflow!!!");
        return;
    }
    else 
        return queue[front++];
}

int SIZEOfQueue(){
    if(front>rear){
        return 0;
    }
    return (rear - front + 1);
}

int peek(){ 
    if(front>rear){
        printf("Queue overflow!!!");
        return;
    }
    return queue[front];
}

void display(){
    int i=0;
    for(i=front ; i<rear ; i++){
        printf("\nQUEUE %d is : %d",(i+1),queue[i]);
    }
}

int main(){

    Enqueue(10);
    Enqueue(7);
    Enqueue(100);
    Enqueue(1);
    Enqueue(0);
    Enqueue(2);
    Enqueue(130);
    Enqueue(98);

    Dequeue();
    Dequeue();
    Dequeue();


    printf("PEEK 1 : %d\n",peek());

    printf("CURRENT SIZE = %d\n",(rear - front + 1));

    display();

    return 0;
}