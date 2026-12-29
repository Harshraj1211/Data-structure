// Revers First Kth Element in Queue.

package DS.queue;

import java.util.LinkedList;
import java.util.Queue;
import java.util.Scanner;
import java.util.Stack;

public class reversed_first_kth_element_Queue {
    public static void main(String[] args) {

        Scanner sc=new Scanner(System.in);
        
        Queue<Integer> queue = new LinkedList<>();

        queue.add(1);
        queue.add(2);
        queue.add(3);
        queue.add(4);
        queue.add(5);

        System.out.println("Enter Key : ");
        int key = sc.nextInt();

        Stack<Integer> stack = new Stack<>();
        int count = 0;
        while (!queue.isEmpty()){
            count++;
            if(count == key){
                break;
            }
            stack.push(queue.remove());
        }

        while (!stack.empty()) {
            queue.add(stack.pop());
        }
        
        System.out.println("Reversed Queue : ");
        while (!queue.isEmpty()) {
            System.out.println(queue.remove());
        }
    }
}
