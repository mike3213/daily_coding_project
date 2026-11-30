#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = 1e5, maxIncome = 0;

        for(int i = 0; i < prices.size(); ++i) {
            int curIncome = prices[i] - minPrice;
            maxIncome = curIncome > maxIncome ? curIncome : maxIncome;
            if(prices[i] < minPrice)
                minPrice = prices[i];
        }
        return maxIncome;
    }
};

int main(void) {
    return 0;
}