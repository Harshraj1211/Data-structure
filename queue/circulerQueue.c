// circuler Queue
#include<stdio.h>
#include<stdlib.h>
#define SIZE 5

int queue[SIZE];
int front = 0;
int rear = -1;
int size1 = 0;

void Enqueue(int data){

    if(size1 == SIZE){
        printf("Queue is Overflow!!!");
    }
    else if(size1 == 0){
        front = 0;
        rear = 0;
        queue[rear] = data;
        size1++;
    }
    else if(size1 < (SIZE - 1)){
        queue[++rear] = data;
        size1++;
    }
    else if(size1 == (SIZE - 1)){
        rear = 0;
        queue[rear] = data;
        size1++;
    }
}

int Dequeue(){
    
    if(size1 == 0){
        printf("Queue is Empty!!!");
        return -1;
    }
    else if(front < (SIZE - 1)){
        int val = queue[front];
        front++;
        size1--;
        return val;
    }
    else if(front == (SIZE - 1)){
        int val = queue[front];
        front = 0;
        size1--;
        return val;
    }    
}

void display(){
    if (size1 == 0) {
        printf("Queue is Empty!!!\n");
        return;
    }
    
    int i = front;
    int count = 0;

    while (count < size1) {
        printf("%d ", queue[i]);
        if (i == SIZE - 1)
            i = 0;
        else
            i++;
        count++;
    }

}

int main(){

    Enqueue(7);
    Enqueue(2);
    Enqueue(130);
    Enqueue(100);
    Enqueue(12);     
    Enqueue(999);    

    Dequeue();       
    Dequeue();       
    Dequeue();       

    Enqueue(11);     
    Enqueue(22);     

    display();

    return 0;
}