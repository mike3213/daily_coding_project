#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int len = s.length();
        vector<int> dp(len + 1, 0);
        for(int i = 1; i <= len; ++i) {
            dp[i] = s[i - dp[i - 1] - 1] == s[i] ? dp[i - 1] + 1 : 1;
        }

        int maxIdentical = 1, curLen = 1, start = 0;
        for(int i = 1; i < len; ++i) {
            if(s[i] == s[i - 1]) {
                curLen++;
            } else if(maxIdentical < curLen) {
                start = i - curLen;
                maxIdentical = curLen;
            }
        }
        auto it = max_element(dp.begin(), dp.end());
        int tail = it - dp.begin();
        int maxLen = *it;

        string res;
        if(maxLen > maxIdentical)
            res = s.substr(tail - maxLen + 1, maxLen);
        else {
            res = s.substr(start, maxIdentical);
        }
        return res;
    }
};

int main(void) {

    return 0;
}