// Leetcode 462
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    // The optimal value is the median, not the midpoint between the minimum and maximum elements.
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int median = 0;
        sort(nums.begin(), nums.end());
        median = nums[n/2];
        for(int i = 0; i<n; i++){
            ans += abs(nums[i] - median);
        }
        return ans;
    }
};
int main(){
    
    return 0;
}