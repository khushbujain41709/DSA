// Leetcode 3644
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int sortPermutation(vector<int>& nums) {
        int k = -1;
        // Why -1? Its binary representation has all bits set in two's complement, so -1 & x gives x. Thus, the first misplaced element is preserved, and subsequent AND operations calculate the correct result.
        // As 1 is 000...01
        bool flag = false;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != i){
                flag = true;
                k &= nums[i];
            }
        }
        if(flag == false) return 0;
        else return k;
    }
};

int main(){
    
    return 0;
}