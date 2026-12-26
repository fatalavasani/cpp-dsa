// LC 1. Two Sum
// https://leetcode.com/problems/two-sum/

#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        mp.reserve(nums.size());

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            if (auto it = mp.find(target - nums[i]); it != mp.end()) {
                return {it->second, i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};
