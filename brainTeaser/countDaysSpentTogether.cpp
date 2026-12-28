// Leetcode 2409
#include<bits/stdc++.h>
using namespace std;
// Method 1
class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int aAm = stoi(arriveAlice.substr(0, 2));
        int aAd = stoi(arriveAlice.substr(3, 2));
        int lAm = stoi(leaveAlice.substr(0, 2));
        int lAd = stoi(leaveAlice.substr(3, 2));
        int aBm = stoi(arriveBob.substr(0, 2));
        int aBd = stoi(arriveBob.substr(3, 2));
        int lBm = stoi(leaveBob.substr(0, 2));
        int lBd = stoi(leaveBob.substr(3, 2));
        int cnt = 0;
        vector<int> v = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        for(int i = 0; i<12; i++){
            for(int j = 1; j<=v[i]; j++){
                bool Alice = false, Bob = false;
                int month = i+1;
                int day = j;
                if ((aAm < month || (aAm == month && aAd <= day)) &&
                    (lAm > month || (lAm == month && lAd >= day))){
                    Alice = true;
                }
                if ((aBm < month || (aBm == month && aBd <= day)) &&
                    (lBm > month || (lBm == month && lBd >= day))){
                    Bob = true;
                }
                if(Alice && Bob){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};

// Method 2

class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        vector<int> v = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        auto convert = [&](string date) {
            int month = stoi(date.substr(0, 2));
            int day = stoi(date.substr(3, 2));
            for (int i = 0; i < month - 1; i++) {
                day += v[i];
            }
            return day;
        };
        int aA = convert(arriveAlice);
        int lA = convert(leaveAlice);
        int aB = convert(arriveBob);
        int lB = convert(leaveBob);
        int start = max(aA, aB);
        int end = min(lA, lB);
        return max(0, end - start + 1);
    }
};
int main(){
    return 0;
}