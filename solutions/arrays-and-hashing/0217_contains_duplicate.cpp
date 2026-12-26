// LC 217. Contains Duplicate
// https://leetcode.com/problems/contains-duplicate/

#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> nums_set;
        for (const auto& num : nums) {
            if (nums_set.find(num) != nums_set.end()) return true;
            nums_set.insert(num);
        }
        return false;
    }
};
