class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while (l < r) {
            int m = (l + r) / 2;
            if (nums[m] > nums[r]) {
                l = m + 1;
            } else {
                r = m;
            }
        }
        int p = l;
        l = 0, r = nums.size() - 1;
        if (target >= nums[p] && target <= nums[r]) {
            l = p;
        } else {
            r = p - 1;
        }
        while (l <= r) {
            int m = (l + r)/2;
            if (nums[m] == target) return m;
            else if (nums[m] < target) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        return -1;
        
    }
};


// binary search through a rotated sorted array
// main idea is that the array can be split into two sections:
// one sorted part, and the other part
// so we can find the pivot first, for the index of the smallest el
// we know where the array is rotated

// then we can standard binary search on tge half that contains the targegt


// if nums[mid] > nums[right] then pivot is in the right half, else left
// then if target is b/w nums[pivot] and last element, search right half
// else search left half

// 3,4,5,6,1,2
