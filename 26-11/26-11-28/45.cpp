#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        int size = nums.size();
        int times = 0;

        for(int i = 0; i < nums.size(); ++i) {
            if(i == size - 1)
                break;
                
            int step = nums[i];
            int maxPos = i + step;
            
            if(maxPos >= size - 1) {
                times++;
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
                times++;
            }
        }

        return times;
    }
};

int main(void) {
    return 0;
}