#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> maxPos;
        for(int i = 0; i < s.size(); ++i) {
            maxPos[s[i]] = i;
        }
        vector<int> pieces;
        for(int i = 0; i < s.size(); ++i) {
            int curMaxPos = maxPos[s[i]];
            for(int j = i + 1; j <= curMaxPos; ++j) {
                if(maxPos[s[j]] > curMaxPos) {
                    curMaxPos = maxPos[s[j]];
                }
            }
            pieces.emplace_back(curMaxPos - i + 1);
            i = curMaxPos;
        }

        return pieces;
    }
};

int main(void) {
    return 0;
}