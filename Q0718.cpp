/*718. Maximum Length of Repeated Subarray*/

/*
Given two integer arrays nums1 and nums2, return the maximum length of a subarray that appears in both arrays.

Example 1:
Input: nums1 = [1,2,3,2,1], nums2 = [3,2,1,4,7]
Output: 3
Explanation: The repeated subarray with maximum length is [3,2,1].

Example 2:
Input: nums1 = [0,0,0,0,0], nums2 = [0,0,0,0,0]
Output: 5
Explanation: The repeated subarray with maximum length is [0,0,0,0,0].

Constraints:
1 <= nums1.length, nums2.length <= 1000
0 <= nums1[i], nums2[i] <= 100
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
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int r=nums1.size(),c=nums2.size();
        vector<vector<int>> dp(r+1,vector<int>(c+1,0));
        int maxl=0;
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(nums1[i-1]==nums2[j-1]){
                    dp[i][j]=dp[i-1][j-1]+1;
                    maxl=max(maxl,dp[i][j]);
                }
            }
        }
        return maxl;
    }
};
int main()
{
    int n;
    cin>>n;
    vector<int> nums1(n);
    for(int i=0;i<n;i++){
        cin>>nums1[i];
    }
    int m;
    cin>>m;
    vector<int> nums2(m);
    for(int i=0;i<m;i++){
        cin>>nums2[i];
    }
    Solution s;
    cout<<s.findLength(nums1,nums2)<<endl;
    return 0;
}