#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0, size = nums.size();
        for(int i = 0; i < size; ++i) {
            sum += nums[i];
        }
        if(sum % 2 != 0) {
            return false;
        } else {
            int target = sum / 2;
            vector<bool> dp(target + 1, false);
            dp[0] = true;
            for(int i = 1; i < size; ++i) {
                for(int j = target; j >= nums[i]; --j) {
                    dp[j] = dp[j] || dp[j - nums[i]];
                }
                if(dp[target])
                    return true;
            }
            return dp[target];
        }
    }
};

int main(void) {

    return 0;
}