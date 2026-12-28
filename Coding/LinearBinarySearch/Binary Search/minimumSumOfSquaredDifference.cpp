// Leetcode 2333
#include<bits/stdc++.h>
using namespace std;
// Method 1 - Giving TLE - Using Heap
class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        priority_queue<long long> pq;
        long long sum = 0;
        for(int i = 0; i<n; i++){
            int diff = abs(nums1[i] - nums2[i]);
            pq.push(diff);
            sum += diff;
        }
        long long k = k1 + k2;
        if(sum <= k){
            return 0;
        }
        while(k--){
            long long t = pq.top();
            pq.pop();
            pq.push(t-1);
        }
        long long ans = 0;
        while(!pq.empty()){
            long long t = pq.top();
            pq.pop();
            ans += t * t;
        }
        return ans;
    }
};

// Method 2 - Using Binary Search
class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        long long k = (long long)(k1+k2);
        vector<long long> diff(n);
        long long total = 0;
        for(int i = 0; i<n; i++){
            diff[i] = abs(nums1[i] - nums2[i]);
            total += diff[i];
        }
        if(k >= total) return 0;
        long long low = 0;
        long long high = *max_element(diff.begin(), diff.end());
        while(low < high){
            long long mid = low + (high - low)/2;
            long long opsNeeded = 0;
            for(int i = 0; i<n; i++){
                if(diff[i] > mid){
                    opsNeeded += diff[i] - mid;
                }
                if(opsNeeded > k) break;
            }
            if(opsNeeded <= k) high = mid;
            else low = mid+1;
        }
        long long opsUsed = 0;
        long long threshold = low;
        for(int i = 0; i<n; i++){
            if(diff[i] > threshold){
                opsUsed += diff[i] - threshold;
                diff[i] = threshold;
            }
        }
        long long rem = k - opsUsed;
        for(int i = 0; i<n && rem > 0; i++){
            if(diff[i] == threshold && diff[i] > 0){ // imp
                diff[i]--;
                rem--;
            }
        }
        long long ans = 0;
        for(int i = 0; i<n; i++){
            ans += diff[i]*diff[i];
        }
        return ans;
    }
};
int main(){

}