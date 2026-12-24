// LC 128. Longest Consecutive Sequence
// https://leetcode.com/problems/longest-consecutive-sequence/

#include <algorithm>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;
        int res = 0;
        for (const auto& num : nums) {
            if (mp.count(num) > 0) continue;
            const auto& itL = mp.find(num - 1);
            const auto& itR = mp.find(num + 1);
            int left = (itL != mp.end()) ? itL->second : num;
            int right = (itR != mp.end()) ? itR->second : num;
            mp[num] = num;
            mp[left] = right;
            mp[right] = left;
            res = std::max(res, right - left + 1);
        }
        return res;
    }
};
