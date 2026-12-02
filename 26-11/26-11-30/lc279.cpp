#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSquares(int n) {
        vector<int> dp(n + 1, 0);
        for(int curNum = 1; curNum <= n; ++curNum) {
            int minNum = curNum;
            for(int i = 1; i * i <= curNum; ++i) {
                int cur = dp[curNum - i * i] + 1;
                if(cur < minNum)
                    minNum = cur;
            }
            dp[curNum] = minNum;
        }
        return dp[n];
    }
};

int main(void) {
    Solution s;
    s.numSquares(12);

    return 0;
}