class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        vector<int> freq1(26);
        vector<int> freq2(26);
        for (int i = 0; i < s1.size(); i++) {
            freq1[s1[i] - 'a']++;
            freq2[s2[i] - 'a']++;
        }
        int matches = 0;
        for (int i = 0; i < 26; i++) {
            if (freq1[i] == freq2[i]) {
                matches++;
            }
        }
        int l = 0;
        for (int r = s1.size(); r < s2.size(); r++) {
            if (matches == 26) return true;
            int index = s2[r] - 'a';
            freq2[index]++;
            if (freq2[index] == freq1[index]) {
                matches++;
            } else if (freq1[index] + 1 == freq2[index]) { // check if counts equal before adding letter
                matches--;
            }
            index = s2[l] - 'a';
            freq2[index]--;
            if (freq2[index] == freq1[index]) {
                matches++;
            } else if (freq1[index] - 1 == freq2[index]) {
                matches--;
            }
            l++;
        }

        return matches == 26;
    }
};

// permutation basically just a frequency map in a contiguous window
// so the window is valid if the counts of each char equal freq of char in s1 

// we can create a freq map for s1, then update freq[s2[r]]++ when we move to next
// and freq[s2[l]]-- 
//valid if 0's?
// set the freq to contain negative nubmers that way we can just ++ 

// this is too confusing; instead we can just maintain 2 arr's and check if they equal since its only 26 
// also don't need to do a full check every time, can maintain # of matches and check if equal to 26
// dont need full dict, can just use arr of size 26 since counting chars
