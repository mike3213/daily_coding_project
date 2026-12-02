#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int most1 = 0, most2 = 0;
        for(int i = 0; i < nums.size(); ++i) {
            int curMost = nums[i] + most1 > most2 ? nums[i] + most1 : most2;
            most1 = most2;
            most2 = curMost;
        }
        
        return most2; 
    }
};

int main(void) {
    return 0;
}