#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        
        for(int i = 1; i < nums.size(); ++i) {
            for(int j = i - 1; j >= 0; --j) {
                if(nums[i] > nums[j] && dp[j] + 1 > dp[i])
                    dp[i] = dp[j] + 1;
            }
        }

        int res = 1;
        for(int i = 0; i < nums.size(); ++i) 
            res = res < dp[i] ? dp[i] : res;

        return res; 
    }
};

int main(void) {

    return 0;
}