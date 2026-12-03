#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = nums[0];
        int maxEnd = nums[0], minEnd = nums[0];
        int size = nums.size();

        for(int i = 1; i < size; ++i) {
            int curNum = nums[i];
            maxEnd = max(maxEnd * curNum, curNum);
            minEnd = min(minEnd * curNum, curNum);
            if(curNum < 0)
                swap(maxEnd, minEnd);
            ans = ans < maxEnd ? maxEnd : ans;
        }

        return ans;
    }
};

int main(void) {
  
    return 0;
}