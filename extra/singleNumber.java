// 3. Single number: 
// • Given a non-empty array of integers nums, every element appears twice except 
// for one. Find that single one. 
// • Improvement: Try doing it using single loop 

// Example 1: 
// Input: nums = [2,2,1] 
// Output: 1 

// Example 2: 
// Input: nums = [4,1,2,1,2] 
// Output: 4 

// Example 3: 
// Input: nums = [1] 
// Output: 1
package DS.extra;
import java.util.*;
public class singleNumber {
    
    public static void singleNum(int[] array,int size){
        Stack<Integer> stack = new Stack<>();
        for (int i = 0 ; i < array.length ; i++) {
            int count = 0;
            for (int j = 0 ; j < array.length ; j++) {
                if (array[i] == array[j] && i!=j) {
                    count++;
                    break;
                }
            }
            if (count == 0) {
                stack.push(i);
            }
        }

        while (!stack.empty()) {
            int temp = stack.pop();
            System.out.println("Output : " + array[temp]);
        }
    }
    
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Size : ");
        int size = sc.nextInt();
        int[] array = new int[size];
        System.out.println("Enter Elements : ");
        for (int i = 0; i < array.length; i++) {
            array[i] = sc.nextInt();
        }
        singleNum(array,size);

    }
}
