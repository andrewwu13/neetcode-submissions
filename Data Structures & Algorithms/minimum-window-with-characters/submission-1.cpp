class Solution {
public:
    string minWindow(string s, string t) {
        pair<int, int> res = {-1, -1};
        int resLen = INT_MAX;
        if (t.size() > s.size()) return "";
        unordered_map<char, int> freqT, window;
        for (char c : t) {
            freqT[c]++;
        }
        int have = 0, need = freqT.size();        
        int l = 0;
        for (int r = 0; r < s.size(); r++) {
            char c = s[r];
            window[c]++;
            if (freqT.count(c) && window[c] == freqT[c]) {
                have++;
            }
            while (have == need) {
                if ((r - l + 1) < resLen) {
                    resLen = r - l + 1;
                    res = {l, r};
                }
                window[s[l]]--;
                if (window.count(s[l]) && window[s[l]] < freqT[s[l]]) {
                    have--;
                }
                l++;
            }
        }
        return resLen == INT_MAX ? "" : s.substr(res.first, resLen);
    }
};
// s length <= 100,000, so its pretty expensive to find and store the substr
// instead we can maintain res as the pointers to the substr, and only call substr when we return value



/*


freq arr for t
sliding window, greedily grow window 
till frequency of substring s matches t for only values in t
then increment l.s. up until frequencies dont match

brute force would be
for every char at index i, grow a window 
until frequencies match that of t
then take minimum size
but frequencies dont need to match exactly
only values in t matter
t can be a freq map and s can be freq arr
and only need to compare
if s[i] - 'a' in freq map
*/