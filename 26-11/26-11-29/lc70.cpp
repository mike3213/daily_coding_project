#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        int first = 0, second = 1;        

        for(int i = 2; i <= n; ++i) {
            int cur = first + second;
            first = second;
            second = cur;
        }

        return second; 
    }
};

int main(void) {
    
    return 0;
}