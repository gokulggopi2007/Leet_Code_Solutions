
/*557. Reverse Words in a String III*/

/*
Given a string s, reverse the order of characters in each word within a sentence while still preserving whitespace and initial word order.

Example 1:
Input: s = "Let's take LeetCode contest"
Output: "s'teL ekat edoCteeL tsetnoc"

Example 2:
Input: s = "Mr Ding"
Output: "rM gniD"

Constraints:
1 <= s.length <= 5 * 10^4
s contains printable ASCII characters.
s does not contain any leading or trailing spaces.
There is at least one word in s.
All the words in s are separated by a single space.
*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char* reverseWords(char* s) {
    int n=strlen(s);
    int start=0;
    for(int i=0;i<=n;i++){
        if(s[i]=='\0' || s[i]==' '){
            int right=i-1;
            int left=start;
            while (left<right) {
                char temp=s[left];
                s[left]=s[right];
                s[right]=temp;
                left++;
                right--;
            }
            start=i+1;

        }
    }
    return s;
}
int main()
{
    char s[100000];
    scanf("%[^\n]",s);
    printf("%s",reverseWords(s));
    return 0;
=======
/*557. Reverse Words in a String III*/

/*
Given a string s, reverse the order of characters in each word within a sentence while still preserving whitespace and initial word order.

Example 1:
Input: s = "Let's take LeetCode contest"
Output: "s'teL ekat edoCteeL tsetnoc"

Example 2:
Input: s = "Mr Ding"
Output: "rM gniD"

Constraints:
1 <= s.length <= 5 * 10^4
s contains printable ASCII characters.
s does not contain any leading or trailing spaces.
There is at least one word in s.
All the words in s are separated by a single space.
*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char* reverseWords(char* s) {
    int n=strlen(s);
    int start=0;
    for(int i=0;i<=n;i++){
        if(s[i]=='\0' || s[i]==' '){
            int right=i-1;
            int left=start;
            while (left<right) {
                char temp=s[left];
                s[left]=s[right];
                s[right]=temp;
                left++;
                right--;
            }
            start=i+1;

        }
    }
    return s;
}
int main()
{
    char s[100000];
    scanf("%[^\n]",s);
    printf("%s",reverseWords(s));
    return 0;

}