// 2. Search insert position: 
// • You are given sorted array of integers and a target value.  
// • Return the index if the target is found.  
// • If not, return the index where it would be if it were inserted in order. 
// • Improvement : Use Binary search to find the index 

// Example 1: 
// Input: nums = [1,3,5,6], target = 5 
// Output: 2 

// Example 2: 
// Input: nums = [1,3,5,6], target = 2 
// Output: 1 

// Example 3: 
// Input: nums = [1,3,5,6], target = 7
// Output: 4

package DS.extra;
import java.util.*;
public class searchInsertPosition {
       
    public static int search(int[] array,int target){
        int left = 0;
        int right = array.length - 1;

        while (left <= right) {
            int mid = (left + right) / 2;

            if (array[mid] == target) {
                return mid;
            } else if (array[mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        int[] array = new int[4];
        System.out.println("Enter Elements : ");
        for (int i = 0; i < array.length; i++) {
            array[i] = sc.nextInt();
        }
        System.out.println("Output : " + search(array,5));
    }
}