class Solution {
public:
    int findMin(vector<int> &nums) {
        int res = nums[0];
        int l = 0, r = nums.size() - 1;
        while (l <= r) {
            if (nums[l] < nums[r]) {
                res = min(res, nums[l]);
            }
            int mid = l + (r - l)/2;
            res = min(res, nums[mid]);
            if (nums[l] <= nums[mid]) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        return res;
    }
};


// binary search on rotated array
// [3, 4, 5, 6, 1, 2] 
// l = 0, r = 5, mid = 2
// left half: [3,4,5]
// right half: [6,1,2]
// there will always be one half sorted, other half contains the rotation
// where the half contains the rotation thus contains minimum element

// for at least 2 pointers to be in the same sorted segment:
// l and mid will be in sorted segment if 
// nums[l] < nums[mid] and thus min element will be in the right part
// if mid and r in sorted segment, then nums[mid] < mid[r] and min el in left
