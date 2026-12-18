class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> freq;
        int res = 0, l = 0, maxf = 0;
        for (int r = 0; r < s.size(); r++) {
            freq[s[r]]++;
            maxf = max(maxf, freq[s[r]]);
            while ((r - l + 1) - maxf > k) {
                freq[s[l]]--;
                l++;
            }
            res = max(res, r - l + 1);
        }
        return res;
    }
};
// note: dont need to update maxf bc it wont record a length larger than the longest achievable length when maxf was correct
// sliding window approach
// grows with the most frequent char
// with k available replacements
// if # of chars that dont match c > k, window is valid , shrink from the left
// the window is valid as long as 
// window ssize - count of most freq <= k
// since characters that arent most freq need to be replaced
// track freq of each char, maxf


// brute force:
// try every possible substring starting at every index
// expand substring to track how many times each character appears
// valid if all characters equal by replacing at most k
// do so by tracking most freq character in each substring, everything else needs to be replace
// if replacements needed within k, update res
// o(n^2)
