// Leetcode 3551
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    // Each element must move to the index where it appears in the sorted array. If elements form a cycle of length k, the minimum swaps needed to put them all in their correct positions is: k-1
    // For example, a cycle involving 3 elements requires 3 - 1 = 2 swaps.
    int digitSum(int n){
        int sum = 0;
        while(n>0){
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end(), [this](int a, int b){ // imp
        // This keyword is used because our sorting lambda uses digitSum(a), but digitSum() is a non-static member function of Solution. Our lambda [] captures nothing, so it cannot access the member function through this.
            int sa = digitSum(a);
            int sb = digitSum(b);
            if (sa == sb)
                return a < b;
            return sa < sb;
        });
        unordered_map<int, int> pos;
        for(int i = 0; i<n; i++){
            pos[sorted[i]] = i;
        }
        int swaps = 0;
        vector<int> vis(n, 0);
        for(int i = 0; i<n; i++){
            if (vis[i] || pos[nums[i]] == i) continue;
            int j = i;
            int cycle = 0;
            while(!vis[j]){
                vis[j] = 1;
                j = pos[nums[j]];
                cycle++;
            }
            swaps += cycle - 1;
        }
        return swaps;
    }
};
int main(){
    
    return 0;
}

/*
nums   = [30, 10, 20]
sorted = [10, 20, 30]

pos[30] = 2
pos[10] = 0
pos[20] = 1

Start from index 0.
Iteration	j	nums[j]	 Next j	cycle
        1	0	  30	    2	1
        2	2	  20	    1	2
        3	1	  10	    0	3

*/