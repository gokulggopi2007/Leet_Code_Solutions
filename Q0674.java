/*674. Longest Continuous Increasing Subsequence*/

/*
Given an unsorted array of integers nums, return the length of the longest continuous increasing subsequence (i.e. subarray). The subsequence must be strictly increasing.

A continuous increasing subsequence is defined by two indices l and r (l < r) such that it is [nums[l], nums[l + 1], ..., nums[r - 1], nums[r]] and for each l <= i < r, nums[i] < nums[i + 1].

Example 1:
Input: nums = [1,3,5,4,7]
Output: 3
Explanation: The longest continuous increasing subsequence is [1,3,5] with length 3.
Even though [1,3,5,7] is an increasing subsequence, it is not continuous as elements 5 and 7 are separated by element 4.

Example 2:
Input: nums = [2,2,2,2,2]
Output: 1
Explanation: The longest continuous increasing subsequence is [2] with length 1. Note that it must be strictly
increasing.
 
Constraints:
1 <= nums.length <= 10^4
-10^9 <= nums[i] <= 10^9
*/
import java.util.*;
class Solution {
    public int findLengthOfLCIS(int[] nums) {
        int count=1,maxcount=Integer.MIN_VALUE;
    int n=nums.length;
    if(n==0){
        return n;
    }
    for(int i=0;i<n;i++){
        count=1;int j=i;
            while(j<n-1 && nums[j]<nums[j+1]) {
                count++;j++;
            }if(count>maxcount){
        maxcount=Math.max(count,maxcount);
    }
    }return maxcount;
    }
}
public class Q0674{
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        int nums[]=new int[n];
        for(int i=0;i<n;i++){
            nums[i]=sc.nextInt();
        } 
        Solution s=new Solution();
        System.out.print(s.findLengthOfLCIS(nums));
        sc.close();
    }
}