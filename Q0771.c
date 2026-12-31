/*771. Jewels and Stones*/

/*
You're given strings jewels representing the types of stones that are jewels, and stones representing the stones you have. Each character in stones is a type of stone you have. You want to know how many of the stones you have are also jewels.

Letters are case sensitive, so "a" is considered a different type of stone from "A".

Example 1:
Input: jewels = "aA", stones = "aAAbbbb"
Output: 3

Example 2:
Input: jewels = "z", stones = "ZZ"
Output: 0
 
Constraints:
1 <= jewels.length, stones.length <= 50
jewels and stones consist of only English letters.
All the characters of jewels are unique.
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
int numJewelsInStones(char* jewels, char* stones) {
    int num=strlen(jewels);
    int n=strlen(stones);
    int count=0;
    for(int i=0;i<num;i++){
        for(int j=0;j<n;j++){
            if(jewels[i]==stones[j]){
                count++;
            }
        }
    }
    return count;
}
int main()
{
    char jewels[1000],stones[1000];
    scanf("%s %s",jewels,stones);
    printf("%d",numJewelsInStones(jewels,stones));
    return 0;
}