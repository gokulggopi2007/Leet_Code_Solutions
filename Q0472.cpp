/*472. Concatenated Words*/

/*
Given an array of strings words (without duplicates), return all the concatenated words in the given list of words.

A concatenated word is defined as a string that is comprised entirely of at least two shorter words (not necessarily distinct) in the given array.

Example 1:
Input: words = ["cat","cats","catsdogcats","dog","dogcatsdog","hippopotamuses","rat","ratcatdogcat"]
Output: ["catsdogcats","dogcatsdog","ratcatdogcat"]
Explanation: "catsdogcats" can be concatenated by "cats", "dog" and "cats"; 
"dogcatsdog" can be concatenated by "dog", "cats" and "dog"; 
"ratcatdogcat" can be concatenated by "rat", "cat", "dog" and "cat".

Example 2:
Input: words = ["cat","dog","catdog"]
Output: ["catdog"]
 
Constraints:
1 <= words.length <= 10^4
1 <= words[i].length <= 30
words[i] consists of only lowercase English letters.
All the strings of words are unique.
1 <= sum(words[i].length) <= 10^5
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
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
       unordered_set<string> uwords;
        for(string w:words){
            uwords.insert(w);
        }
        vector<string> ans;
        for(int i=0;i<words.size();i++){
            int n=words[i].size();
            vector<int> dp(n+1,0);
            dp[0]=1;
            for(int j=0;j<n;j++){
                if(!dp[j]){
                    continue;
                }
                for(int k=j+1;k<=n;k++){
                    if(k-j<n && uwords.count(words[i].substr(j,k-j))){
                        dp[k]=1;
                    }
                }
                 if(dp[n]==1){
                ans.push_back(words[i]);
                break;
            }
            }
        }   
        return ans;   
    }
};
int main()
{
    int n;
    cin>>n;
    vector<string> words(n);
    for(int i=0;i<n;i++){
        cin>>words[i];
    }
    Solution s;
    vector<string> ans=s.findAllConcatenatedWordsInADict(words);
    for(string g:ans){
        cout<<g<<" ";
    }
    return 0;
}