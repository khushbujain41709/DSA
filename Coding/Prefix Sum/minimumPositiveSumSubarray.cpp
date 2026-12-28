// Leercode 3364
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        vector<int> prefix(n, 0);
        prefix[0] = nums[0];
        for(int i = 1; i<n; i++){
            prefix[i] = nums[i] + prefix[i-1];
        }
        int ans = INT_MAX;
        for(int i = 0; i<n; i++){
            for(int j = l; j<=r; j++) {
                if(i + j > n) continue;
                int sum;
                if(i == 0){
                    sum = prefix[i + j - 1];
                }
                else{
                    sum = prefix[i + j - 1] - prefix[i - 1];
                }
                if(sum > 0){
                    ans = min(ans, sum);
                }
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};
int main(){
    
    return 0;
}