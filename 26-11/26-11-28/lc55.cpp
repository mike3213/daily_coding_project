#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int size = nums.size();
        bool flag = false;

        for(int i = 0; i < nums.size(); ++i) {
            int step = nums[i];
            int maxPos = i + step;
            if(maxPos == i && maxPos != size - 1) {
                break;
            }
            if(maxPos >= size - 1) {
                flag = true;
                break;
            } else {
                int max = -1;
                int pos = -1;
                for(int j = i + 1; j <= maxPos; ++j) {
                    if(nums[j] + j > max) {
                        max = nums[j] + j;
                        pos = j;
                    }
                }
                i = pos - 1;
            }
        }
        return flag;
    }
};

int main(void) {
    Solution s;
    vector<int> nums({1, 2, 3});
    bool res = s.canJump(nums);

    return 0;
}