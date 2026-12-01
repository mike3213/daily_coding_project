#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res;
        
        for(int curRow = 1; curRow <= numRows; ++curRow) {
            int num = curRow;
            vector<int> cur(1, 1);
            for(int i = 1; i <= num - 1; ++i) {
                int left = res[curRow - 1][i - 1];
                int right = res[curRow - 1][i];
                cur.emplace_back(left + right);
            }
            cur.emplace_back(1);
            res.emplace_back(cur);
        }

        return res;
    }
};

int main(void) {

    return 0;
}