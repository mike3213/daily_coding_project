#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int len = s.length();
        int start = 0, maxLen = 0;
        for(int i = 0; i < len; ++i) {
            int len1 = expand(s, i, i);
            int len2 = expand(s, i, i + 1);
            int len = max(len1, len2);
            if(len > maxLen) {
                start = i - (len - 1) / 2;
                maxLen = len;
            }
        }
        return s.substr(start, maxLen);
    }

    int expand(const string& s, int left, int right) {
        int n = s.size();
        while(left >= 0 && right < n) {
            if(s[left] == s[right]) {
                left--;
                right++;
            }
        }
        return right - 1 - (left + 1) + 1;
    }
};

int main(void) {

    return 0;
}