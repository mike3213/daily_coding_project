#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int size = s.size();
        int res = 0;
        vector<int> dp(size + 1, 0);
        for(int end = 2; end <= size; ++end) {
            if(s[end - 1] == '(')
                continue;
            int right = 1;
            for(int start = end - 1; start >= 1; --start) {
                if(s[start - 1] == ')')
                    right++;
                else if(s[start - 1] == '(') {
                    if(right > 0) {
                        right--;
                    } else {
                        right = -1;
                        break;
                    }
                }
                if(right == 0) {
                    dp[end] = max(dp[end], dp[start - 1] + end - start + 1);
                    res = max(res, dp[end]);
                }
            }
        }
        
        return res;
    }
};

int main(void) {

    return 0;
}
