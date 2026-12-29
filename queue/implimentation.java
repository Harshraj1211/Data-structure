// create a queue and also create Enqueue,Dequeue,peek,SIZE operations
package DS.queue;

import java.util.Scanner;

public class implimentation {
    static int frount = 0;
    static int rear = -1;
    static int size = 0;
    static int[] array = new int[5];

    public void enqueue(int data){
        if(size == array.length){
            System.out.println("Queue is full!!!");
            return ;
        }
        if(rear  == array.length - 1 ){
            frount = 0;
            rear = 0;
        }
        else{
            array[++rear] = data;
        }
        size++;
    }

    public static int dequeue(){
        if (size == 0) {
            System.out.println("Queue is empty!!!");
            return -1;
        }
        frount++;
        size--;
        return array[frount - 1];
    }

    public static int peek(){
        if (isEmpty()) {
            System.out.println("Queue is empty!!!");
            return -1;
        }
        return array[frount];
    }

    public static boolean isEmpty(){
        if(size == 0){
            return true;
        }
        return false;
    }

    public static int getSize(){
        return size;
    }

    public void display(){
        if(isEmpty()){
            System.out.println("Queue is empty!!!");
        }

        for(int i=frount ; i<=rear ; i++){
            System.out.println(array[i]);
        }
    }

    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);

        implimentation q1 = new implimentation();
        q1.enqueue(10);
        q1.enqueue(9);
        q1.enqueue(8);
        q1.enqueue(7);
        q1.enqueue(6);


        q1.display();
        System.out.println("Peek: " + peek());
        System.out.println("Dequeued: " + dequeue());
        q1.display();
        System.out.println("Queue size: " + getSize());

    }
}