/*693. Binary Number with Alternating Bits*/

/*
Given a positive integer, check whether it has alternating bits: namely, if two adjacent bits will always have different values.

Example 1:
Input: n = 5
Output: true
Explanation: The binary representation of 5 is: 101

Example 2:
Input: n = 7
Output: false
Explanation: The binary representation of 7 is: 111.

Example 3:
Input: n = 11
Output: false
Explanation: The binary representation of 11 is: 1011.
 
Constraints:
1 <= n <= 2^31 - 1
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
bool hasAlternatingBits(int n) {
    int *arr=(int*)malloc(64*sizeof(int));
    int count=0;
    while(n!=0){
        arr[count++]=n%2;
        n/=2;
    }
    for(int i=0;i<count-1;i++){
        if(arr[i]!=arr[i+1]){
            continue;
        }
        else{
            return false;
        }
    }
    return true;
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%s",hasAlternatingBits(n)?"true":"false");
    return 0;
} 