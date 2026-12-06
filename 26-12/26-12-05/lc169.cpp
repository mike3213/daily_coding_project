#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int curNum = 0;
        int curVotes = 0;
        int n = nums.size();
        
        for(int i = 0; i < n; ++i) {
            if(curVotes == 0) {
                curNum = nums[i];
                curVotes = 1;
            } else {
                if(nums[i] == curNum) {
                    curVotes++;
                } else {
                    curVotes--;
                }
            }
        }
        return curNum;
    }
};

int main(void) {
    return 0;
}