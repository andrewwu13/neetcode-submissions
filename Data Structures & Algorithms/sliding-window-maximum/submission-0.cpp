class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> heap;
        vector<int> res;
        for (int i = 0; i < nums.size(); i++) {
            heap.push({nums[i], i});
            if (i >= k - 1) {
                while (heap.top().second <= i - k) {
                    heap.pop();
                }
                res.push_back(heap.top().first);
            }
        }
        return res;
    }
};

/*
if max gets dropped, then must get next largest element
we can store elements as their value and index to check if they get dropped
keep a max heap, and when max is dropped we remove elemenets
from the max heap until max value belongs to the current window
bc those elements would be eventually removed when max el leaves window
when sliding window moves, must check if new num > currnet max
*/