#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = -1, n = nums.size();
        for(int i = n - 1; i - 1 >= 0; --i) {
            if(nums[i] > nums[i - 1]) {
                pivot = i - 1;
                break;
            }
        }
        if(pivot == -1) {
            int i = 0, j = n - 1;
            while(i < j) {
                swap(nums[i++], nums[j--]);
            }
        } else {
            for(int i = n - 1; i > pivot; --i) {
                if(nums[i] > nums[pivot]) {
                    swap(nums[i], nums[pivot]);
                    break;
                }
            }
            int i = pivot + 1, j = n - 1;
            while(i < j) {
                swap(nums[i++], nums[j--]);
            }
        }
    }
};

int main(void) {
    return 0;
}