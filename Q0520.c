/*520. Detect Capital*/

/*
We define the usage of capitals in a word to be right when one of the following cases holds:

All letters in this word are capitals, like "USA".
All letters in this word are not capitals, like "leetcode".
Only the first letter in this word is capital, like "Google".
Given a string word, return true if the usage of capitals in it is right.

Example 1:
Input: word = "USA"
Output: true

Example 2:
Input: word = "FlaG"
Output: false

Constraints:
1 <= word.length <= 100
word consists of lowercase and uppercase English letters.
*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<ctype.h>
#include<string.h>
bool detectCapitalUse(char* word) {
    int n=strlen(word);
    if(n<2){
        return true;
    }
    if(isupper(word[0]) && isupper(word[1])){
        for(int i=2;i<n;i++){
            if(islower(word[i])){
                return false;
            }
        }
    }
    else{
        for(int i=1;i<n;i++){
            if(isupper(word[i])){
                return false;
            }
        }
    } 
    return true;
}
int main()
{
    char word[1000];
    scanf("%s",word);
    printf("%s",detectCapitalUse(word)?"true":"false");
    return 0;
}