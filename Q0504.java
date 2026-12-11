/*504. Base 7*/

/*
Given an integer num, return a string of its base 7 representation.

Example 1:
Input: num = 100
Output: "202"

Example 2:
Input: num = -7
Output: "-10"
 
Constraints:
-10^7 <= num <= 10^7
*/
import java.util.*;
class Solution {
    public String convertToBase7(int num) {
        return Integer.toString(num,7);
    }
}
public class Q0504{
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int num=sc.nextInt();
        Solution s=new Solution();
        System.out.print(s.convertToBase7(num));
        sc.close();
    }
}
