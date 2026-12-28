// Leetcode 3736
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int maxx = INT_MIN;
        for(int i = 0; i<n; i++){
            maxx = max(maxx, nums[i]);
        }
        int sum = 0;
        for(int i = 0; i<n; i++){
            sum += abs(maxx - nums[i]);
        }
        return sum;
    }
};
int main(){
    
    return 0;
}