/*461. Hamming Distance*/

/*
The Hamming distance between two integers is the number of positions at which the corresponding bits are different.

Given two integers x and y, return the Hamming distance between them.

Example 1:
Input: x = 1, y = 4
Output: 2
Explanation:
1   (0 0 0 1)
4   (0 1 0 0)
       ↑   ↑
The above arrows point to positions where the corresponding bits are different.

Example 2:
Input: x = 3, y = 1
Output: 1
 
Constraints:
0 <= x, y <= 2^31 - 1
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
    int hammingDistance(int x, int y) {
        vector<int> arr(128,0);
        vector<int> arr1(128,0);
        int i=0;
        while(x!=0){
            arr[i++]=x%2;
            x/=2;
        }
        int j=0;
        while(y!=0){
            arr1[j++]=y%2;
            y/=2;
        }
        int count=0;
        for(int k=0;k<128;k++){
            if(arr1[k]!=arr[k]){
                count++;
            }
        }
        return count;
    }
};
int main()
{
    int x,y;
    cin>>x>>y;
    Solution s;
    cout<<s.hammingDistance(x,y)<<endl;
    return 0;
}