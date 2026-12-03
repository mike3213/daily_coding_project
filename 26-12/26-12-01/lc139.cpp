#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(
            wordDict.begin(), wordDict.end()
        );

        vector<int> memo(s.size(), -1);

        return dfs(s, 0, dict, memo);
    }

    bool dfs(string& s, int start,
             unordered_set<string>& dict,
             vector<int>& memo) {
        int n = s.size();

        if (start == n)
            return true;

        if (memo[start] != -1)
            return memo[start] == 1;

        for (int end = start; end < n; ++end) {
            string sub = s.substr(start, end - start + 1);

            if (dict.count(sub) &&
                dfs(s, end + 1, dict, memo)) {
                memo[start] = 1;
                return true;
            }
        }

        memo[start] = 0;
        return false;
    }
};

int main(void) {
    Solution sol;
    string s = "leetcode";
    vector<string> wordDict({"leet","code"});
    bool res = sol.wordBreak(s, wordDict);

    return 0;
}