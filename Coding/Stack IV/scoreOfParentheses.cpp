// Leetcode 856
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    // We need to remember the parent's score while computing the child's - that's why a stack of scores works, not a stack of characters.
    // Use a stack where each entry represents the accumulated score at that nesting level.
    int scoreOfParentheses(string s) {
        int n = s.size();
        stack<int> st;
        st.push(0);  // base score for outermost level
        for(int i = 0; i<n; i++){
            if(s[i] == '('){
                st.push(0); // start a new nesting level
            }
            else{
                int top = st.top();
                st.pop();
                if(top == 0){
                    int score = 1;
                    st.top() += score;
                }
                else{
                    int score = 2*top;
                    st.top() += score; //  // add to PARENT's score
                }
            }
        }
        return st.top();
    }
};
int main(){
    return 0;
}