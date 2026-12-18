/*628. Maximum Product of Three Numbers*/

/*
You are given an integer array nums.

Find three numbers whose product is maximum and return the maximum product.

Example 1:
Input: nums = [1,2,-3]
Output: -6
Explanation:
The only three numbers are 1, 2, and -3, so the maximum product is 1 * 2 * -3 = -6.

Example 2:
Input: nums = [1,2,3,4]
Output: 24
Explanation:
The largest product comes from the three greatest numbers: 2 * 3 * 4 = 24.

Example 3:
Input: nums = [-1,-2,-3]
Output: -6
Explanation:
The only three numbers are -1, -2, and -3, so the maximum product is (-1) * (-2) * (-3) = -6.

Constraints:
3 <= nums.length <= 10^4
-1000 <= nums[i] <= 1000
*/
#include<stdio.h>    
#include<stdlib.h>    
#include<string.h>  
#include<math.h>      
#include<time.h>     
#include<ctype.h>     
#include<limits.h>    
#include<float.h>     
#include<stdbool.h>   
#include<stdint.h>    
#include<assert.h>    
#include<errno.h>    
#include<locale.h>    
#include<wchar.h>   
int gokul(const void *a,const void *b){
    return (*(int*)a-*(int*)b);
}
int maximumProduct(int* nums, int numsSize) {
    qsort(nums,numsSize,sizeof(int),gokul);
    int pro=nums[numsSize-2]*nums[numsSize-1]*nums[numsSize-3];
    int pro1=nums[numsSize-1]*nums[0]*nums[1];
    return (pro>pro1)?pro:pro1;
}
int main()
{
    int numsSize;
    scanf("%d",&numsSize);
    int nums[numsSize];
    for(int i=0;i<numsSize;i++){
        scanf("%d",&nums[i]);
    }
    printf("%d",maximumProduct(nums,numsSize));
    return 0;
}