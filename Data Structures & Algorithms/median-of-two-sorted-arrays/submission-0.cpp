class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>& A = nums1;
        vector<int>& B = nums2;
        int total = A.size() + B.size();
        int half = (total + 1) / 2;
        // ensure A is the smaller array
        if (A.size() > B.size()) {
            swap(A,B);
        }

        int l = 0, r = A.size();
        while (l <= r) {
            int i = (l + r) / 2;
            int j = half - i;

            // Aleft is the last element in the left part of A
            int Aleft = i > 0 ? A[i - 1] : INT_MIN;
            // Aright is the first element in the right part of A
            int Aright = i < A.size() ? A[i] : INT_MAX;
            int Bleft = j > 0 ? B[j - 1] : INT_MIN;
            int Bright = j < B.size() ? B[j] : INT_MAX;

            if (Aleft <= Bright && Bleft <= Aright) {
                if (total % 2 != 0) {
                    return max(Aleft, Bleft);
                }
                return (max(Aleft, Bleft) + min(Aright, Bright)) / 2.0;
            } else if (Aleft > Bright) {
                r = i - 1;
            } else {
                l = i + 1;
            }
        }
        return -1;
    }
};

/*
// brute force soln would be to append all values into one array
// then find median in that large array
// time complexity would be O(n + m)

// but since we want O(log(m + n))
// we should be using binary search amongst the two arrays since both arrays are sorted in ascending order
// implementation:

to find median, left half elements have to equal right half of elements
we want to create 2 arrays that store each half?

*/


/*
obviously, fully merging 2 arrays is not the best solution
intuition:
we can place the two arrays and partition them so that the 
left side of the cut contains exactly half of the total elements (half + 1 if off) and all elements on the left side are <= than all val on r.s.
if there exists such partition, the median must come from the border elements from the cut (largest on l.s. smallest on r.s.)
^ this is bc arrays are sorted and since cut into halves, l.s contains the smallest values overall and r.s. contains the largest 
we're interested in finding this cut, so we can
binary search on smaller array
for any chosen cut in smaller array, cut in larger array is fixed so total elements on the left is half
check if partition is valid: Aleft <= Bright and Bleft <= Aright
if not valid, move the cut l or r like normal binary search
once we ave a valid partition, we can compute the median using the max
of l.s. and min of r.s.
*/
