// Leetcode 453
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    // Instead of incrementing n-1 elements, think of it as decrementing the remaining one element by 1.
    // Incrementing n - 1 elements by 1 is equivalent to decrementing one element by 1, as far as making all elements equal is concerned.
    // We can decrease elements. We cannot effectively increase the smallest element relative to the others. Making everything equal to a value greater than the minimum would require more moves.
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int minn = INT_MAX;
        for(int i = 0; i<n; i++){
            minn = min(minn, nums[i]);
        }
        int decrements = 0;
        for(int i = 0; i<n; i++){
            decrements += nums[i] - minn;
        }
        return decrements;
    }
};
int main(){
    return 0;
}