// queue reversed
package DS.queue;

import java.util.*;

public class reversedQueue {

    public static void main(String[] args) {

        Queue<Integer> queue = new LinkedList<>();

        queue.add(1);
        queue.add(2);
        queue.add(3);
        queue.add(4);
        queue.add(5);

        Stack<Integer> stack = new Stack<>();

        while (!queue.isEmpty()) {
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