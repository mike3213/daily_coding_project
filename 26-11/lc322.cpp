#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, amount);
        dp[0] = 0;

        for(int i = 0; i <= amount; ++i) {
            for(int j = 0; j < coins.size(); ++j) {
                dp[i] = min(dp[i], dp[amount - coins[j]]);
            }
        }
        
        return dp[amount];
    }
};

int main(void) {

    return 0;
}