// Leetcode 2747
#include<bits/stdc++.h>
using namespace std;
// Method 1 - TLE
class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        int m = logs.size();
        vector<int> ans;
        sort(logs.begin(), logs.end(), [](const vector<int>& a, const vector<int>& b){
            return a[1] < b[1];
        });
        for(int i = 0; i<queries.size(); i++){
            set<int> s;
            int t1 = queries[i] - x;
            int t2 = queries[i];
            for(int j = 0; j<m; j++){
                if(logs[j][1] >= t1 && logs[j][1] <= t2){
                    s.insert(logs[j][0]);
                }
            }
            ans.push_back(n-s.size());
        }
        return ans;
    }
};

// Method 2
class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        int m = logs.size();
        int q = queries.size();
        sort(logs.begin(), logs.end(), [](const vector<int>& a, const vector<int>& b){
            return a[1] < b[1];
        });
        // Store query time and original index
        vector<pair<int,int>> v;
        for(int i = 0; i<q; i++){
            v.push_back({queries[i], i});
        }
        sort(v.begin(), v.end());
        vector<int> freq(n + 1, 0);
        vector<int> ans(q);
        int l = 0, r = 0;
        int cnt = 0;
        for(int i = 0; i<q; i++){
            int t1 = v[i].first - x;
            int t2 = v[i].first;
            int idx = v[i].second;
            // Add logs whose time <= t2
            while(r < m && logs[r][1] <= t2){
                int id = logs[r][0];
                if(freq[id] == 0) cnt++;
                freq[id]++;
                r++;
            }
            // Remove logs whose time < t1
            while(l < r && logs[l][1] < t1){
                int id = logs[l][0];
                freq[id]--;
                if(freq[id] == 0) cnt--;
                l++;
            }
            ans[idx] = n - cnt;
        }
        return ans;
    }
};
int main(){
    
    return 0;
}