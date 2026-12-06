#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int blue = 0, red = 0, white = 0;
        int n = nums.size();

        for(int i = 0; i < n; ++i) {
            if(nums[i] == 0)
                red++;
            else if(nums[i] == 1)
                white++;
            else if(nums[i] == 2)
                blue++;
        }

        for(int i = 0; i < n; ++i) {
            if(red-- > 0) {
                nums[i] = 0;
            } else if(white-- > 0) {
                nums[i] = 1;
            } else if(blue-- > 0) {
                nums[i] = 2;
            }
        }
    }
};

int main(void) {
    return 0;
}