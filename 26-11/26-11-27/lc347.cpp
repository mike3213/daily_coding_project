#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        for(int i = 0; i < nums.size(); ++i) {
            cnt[nums[i]]++;
        }
        
        struct Cmp {
            bool operator() (const pair<int, int>& p1, const pair<int, int>& p2) const {
                return p1.second > p2.second;
            }
        };

        priority_queue<pair<int, int>, vector<pair<int, int>>, Cmp> pq;
        for(auto& [key, value] : cnt) {
            if(pq.size() < k) {
                pq.emplace(key, value);
            } else {
                if(value > pq.top().second) {
                    pq.pop();
                    pq.emplace(key, value);
                }
            }
        }
        
        vector<int> res;
        while(!pq.empty()) {
            res.emplace_back(pq.top().first);
            pq.pop();
        }
        return res;
    }
};

int main(void) {
    Solution s;

    vector<int> nums({1,2,1,2,1,2,3,1,3,2});
    s.topKFrequent(nums, 2);

    return 0;
}