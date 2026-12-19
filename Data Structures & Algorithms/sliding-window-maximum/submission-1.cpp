class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> res;
        deque<int> q;
        int l = 0, r = 0;
        while (r < nums.size()) {
            while (!q.empty() && nums[q.back()] < nums[r]) {
                q.pop_back();
            }
            q.push_back(r);
            if (l > q.front()) {
                q.pop_front();
            }
            if ((r + 1) >= k) {
                res.push_back(nums[q.front()]);
                l++;
            }
            r++;
        }

        return res;
    }
};

/*
main idea is that we dont need to treat the window size as an explicit size
instead we can keep the window left pointer to be at the index of the max element
we can use a deque to track that maximum
keep the deque storing indices of elements in decreasing order of their values
thus the front of the deque holds index of current windows max
smaller elements behind bigger are useless, so they can be removed later when we push a new number
if the element at the front is dropped from the window, remove from deeque

if max gets dropped, then must get next largest element
we can store elements as their value and index to check if they get dropped
keep a max heap, and when max is dropped we remove elemenets
from the max heap until max value belongs to the current window
bc those elements would be eventually removed when max el leaves window
when sliding window moves, must check if new num > currnet max
*/