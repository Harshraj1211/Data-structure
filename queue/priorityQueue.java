package DS.queue;
import java.util.PriorityQueue;
import java.util.Queue;
public class priorityQueue {
    public static void main(String[] args) {
        Queue<Integer> queue = new PriorityQueue<>();

        queue.add(1);
        queue.add(10);
        queue.add(5);
        queue.add(130);
        queue.add(1000);
        queue.add(222);
        queue.add(50);
        queue.add(18);
        
        while (!queue.isEmpty()) {
            System.out.println(queue.poll());
        }
    }
}
