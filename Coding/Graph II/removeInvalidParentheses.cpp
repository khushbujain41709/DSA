// Leetcode 301
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isValid(string s){
        int count = 0;
        int n = s.size();
        for(int i = 0; i<n; i++){
            if(s[i] == '('){
                count++;
            }
            else if(s[i] == ')'){
                count--;
                if(count < 0){
                    return false;
                }
            }
        }
        return count == 0;
    }
    vector<string> removeInvalidParentheses(string s) {
        int n = s.size();
        vector<string> ans;
        if(isValid(s)) return {s}; // imp
        unordered_set<string> visited;
        queue<string> q;
        q.push(s);
        visited.insert(s);
        bool found = false;
        while (!q.empty()) {
            string cur = q.front(); q.pop();
            if (isValid(cur)) {
                ans.push_back(cur);
                found = true;
            }
            if (found) continue;  // don't go deeper once we found valid ones
            // Try removing each character one by one
            for (int i = 0; i < cur.size(); i++) {
                if (cur[i] != '(' && cur[i] != ')') continue;
                string next = cur.substr(0, i) + cur.substr(i + 1);
                if (!visited.count(next)) {
                    visited.insert(next);
                    q.push(next);
                }
            }
        }
        return ans;
    }
};
int main(){
    
    return 0;
}