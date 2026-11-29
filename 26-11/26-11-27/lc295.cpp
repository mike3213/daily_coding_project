#include <bits/stdc++.h>
using namespace std;

class MedianFinder {
private:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    priority_queue<int, vector<int>> maxHeap;

public:
    MedianFinder() {

    }
    
    void addNum(int num) {
        if(!maxHeap.empty() && num > maxHeap.top()) {
            minHeap.emplace(num);
        } else {
            maxHeap.emplace(num);
        }

        if(maxHeap.size() > minHeap.size() + 1) {
            minHeap.emplace(maxHeap.top());
            maxHeap.pop();
        } else if(maxHeap.size() < minHeap.size()) {
            maxHeap.emplace(minHeap.top());
            minHeap.pop();
        }
    }
    
    double findMedian() {
       int size = maxHeap.size() + minHeap.size();
       double res = 0;
       if(size % 2 == 0) {
            res = (minHeap.top() + maxHeap.top()) / 2.0;
       } else {
            res = maxHeap.top();
       }

       return res;
    }
};

int main(void) {
    return 0;
}