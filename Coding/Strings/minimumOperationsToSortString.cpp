// Leetcode 3863
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isSorted(string s){
        string original = s;
        sort(s.begin(), s.end());
        if(s == original) return true;
        else return false;
    }
    int minOperations(string s) {
        int n = s.size();
        char mx = s[0], mn = s[0];
        for(int i = 0; i<n; i++){
            mx = max(mx, s[i]);
            mn = min(mn, s[i]);
        }
        if(isSorted(s)) return 0;
        else if(mx == s[n-1] || mn == s[0]) return 1;
        else if(n == 2 && !isSorted(s)) return -1;
        else if(n >= 3 && mx == s[0] && mn == s[n-1]
            && count(s.begin(), s.end(), mx) == 1
            && count(s.begin(), s.end(), mn) == 1){
            return 3;
        }
        else return 2;
    }
};
int main(){
    
    return 0;
}