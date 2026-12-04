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
            vector<bool> dp(size, 0);
            for(int i = size - 1; i >= 0; --i) {
                dp[i] = 
            }
        }

    }
};

int main(void) {

    return 0;
}