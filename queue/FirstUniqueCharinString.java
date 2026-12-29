package DS.queue;
import java.util.*;
public class FirstUniqueCharinString {
    public static int find(String s){
    
        
        int[] frequency = new int[256];
        for (int i = 0; i < s.length(); i++) {
            frequency[s.charAt(i)]++;
        }
        for (int i = 0; i < s.length(); i++) {
            if (frequency[s.charAt(i)] == 1) {
                return i;
            }
        }
        return -1;

        // this is second case but in this case some cases are not setisfid.

        // int count = 0;
        // for (int i = 0 ; i < s.length() ; i++) {
        //     count = 0;
        //     for (int j = i+1 ; j < s.length() ; j++) {
        //         if(s.charAt(i) == s.charAt(j)){
        //             count++;
        //         }
        //     }
        //     if(count == 0){
        //         return i;
        //     }
        // }
        // return -1;
    
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a string : ");
        String s = sc.nextLine();
        System.out.println("Index : " + find(s));
    }
}