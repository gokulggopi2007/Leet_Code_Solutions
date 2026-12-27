/*728. Self Dividing Numbers*/

/*
A self-dividing number is a number that is divisible by every digit it contains.

For example, 128 is a self-dividing number because 128 % 1 == 0, 128 % 2 == 0, and 128 % 8 == 0.
A self-dividing number is not allowed to contain the digit zero.

Given two integers left and right, return a list of all the self-dividing numbers in the range [left, right] (both inclusive).

Example 1:
Input: left = 1, right = 22
Output: [1,2,3,4,5,6,7,8,9,11,12,15,22]

Example 2:
Input: left = 47, right = 85
Output: [48,55,66,77]
 
Constraints:
1 <= left <= right <= 10^4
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
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* selfDividingNumbers(int left, int right, int* returnSize) {
    int *arr=(int*)malloc(right*sizeof(int));
    int co=0;
    for(int i=left;i<=right;i++){
        int temp=i,num=i,count=0,l=0;
        while(temp!=0){
            count++;
            temp/=10;
        }
        temp=i;
        while(temp!=0){
            int last=temp%10;
            if(last==0){
                break;
            }
            else if(num%last==0){
                 l++;
            }
            temp/=10;
        }
        if(l==count){
            arr[co++]=i;
        }
    }
    *returnSize=co;
    return arr;
}
int main()
{
    int left,right;
    scanf("%d%d",&left,&right);
    int returnSize;
    int *result=selfDividingNumbers(left,right,&returnSize);
    for(int i=0;i<returnSize;i++){
        printf("%d ",result[i]);
    }
    return 0;
}