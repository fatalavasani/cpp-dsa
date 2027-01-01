// LC 3. Longest Substring Without Repeating Characters
// https://leetcode.com/problems/longest-substring-without-repeating-characters/

#include <algorithm>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool> seen (128, 0);
        int l=0, r=0, res = 1;
        if (s.size() == 0) return 0; 
        seen[s[r]] = 1;
        while (r < static_cast<int>(s.size()) - 1){
            r++;
            while (seen[s[r]] != 0) {
                seen[s[l]] = 0;
                l++;
            }
            seen[s[r]] = 1;
            res = max(res, r-l+1);
        }
        return res;
    }
};
