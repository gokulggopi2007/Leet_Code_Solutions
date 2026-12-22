/*678. Valid Parenthesis String*/

/*
Given a string s containing only three types of characters: '(', ')' and '*', return true if s is valid.

The following rules define a valid string:

Any left parenthesis '(' must have a corresponding right parenthesis ')'.
Any right parenthesis ')' must have a corresponding left parenthesis '('.
Left parenthesis '(' must go before the corresponding right parenthesis ')'.
'*' could be treated as a single right parenthesis ')' or a single left parenthesis '(' or an empty string "".
 
Example 1:
Input: s = "()"
Output: true

Example 2:
Input: s = "(*)"
Output: true

Example 3:
Input: s = "(*))"
Output: true

Example 4:
Input: s = "("
Output: false
 
Constraints:
1 <= s.length <= 100
s[i] is '(', ')' or '*'.
*/
#include<iostream>
#include<vector>
#include<map>
#include<numeric>
#include<iomanip>
#include<tuple>
#include<algorithm>
#include<cmath>
#include<set>
#include<unordered_set>
#include<queue>
using namespace std;
#define ll long long int
class Solution {
public:
    bool checkValidString(string s) {
        int x=0,y=0;
        for(char gokul:s){
            if(gokul=='('){
                x++;
                y++;
            }
            else if(gokul==')'){
                x--;
                y--;
            }
            else{
                x++;
                y--;
            }
            if(x<0){
                return false;
            }
            if(y<0){
                y=0;
            }
        }
        return y==0;
    }
};
int main()
{
    string s;
    cin>>s;
    Solution obj;
    cout<<(obj.checkValidString(s)?"true":"false")<<endl;
    return 0;
}