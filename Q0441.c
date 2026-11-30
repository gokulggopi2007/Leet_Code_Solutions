/*441. Arranging Coins*/

/*
You have n coins and you want to build a staircase with these coins. The staircase consists of k rows where the ith row has exactly i coins. The last row of the staircase may be incomplete.

Given the integer n, return the number of complete rows of the staircase you will build.

Example 1:
Input: n = 5
Output: 2

Explanation: Because the 3rd row is incomplete, we return 2.
Example 2:
Input: n = 8
Output: 3
Explanation: Because the 4th row is incomplete, we return 3.
 
Constraints:
1 <= n <= 2^31 - 1
*/
#include<stdio.h>
#include<stdlib.h>
int arrangeCoins(int n) {

    unsigned long long int sum=0,count=0;
    for(unsigned long long int i=1;i<=n;i++){
        sum+=i;
        count++;
        if(sum==n){
            break;
        }
        if(sum>n){
            count=count-1;
            break;
        }
        
    }
    return count;
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",arrangeCoins(n));
    return 0;
}
