/*709. To Lower Case*/

/*
Given a string s, return the string after replacing every uppercase letter with the same lowercase letter.

Example 1:
Input: s = "Hello"
Output: "hello"

Example 2:
Input: s = "here"
Output: "here"

Example 3:
Input: s = "LOVELY"
Output: "lovely"
 
Constraints:
1 <= s.length <= 100
s consists of printable ASCII characters.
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
char* toLowerCase(char* s) {
    for(int i=0;s[i]!='\0';i++){
        if(isupper(s[i])){
            s[i]=s[i]+32;
        }
    }
    return s;
}
int main()
{
    char s[1000];
    scanf("%s",s);
    printf("%s",toLowerCase(s));
    return 0;
}