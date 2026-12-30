// LC 15. 3Sum
// https://leetcode.com/problems/3sum/

#include <algorithm>
#include <set>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        // unordered_set<int> seen(nums.begin(), nums.end());
        set<vector<int>> res_set;
        int n = nums.size();
        for (int i = 0; i < n; i++){
            for (int j = i + 1; j < n; j++){
                int neg = nums[i]+nums[j];
                auto it = std::lower_bound(nums.begin()+j+1, nums.end(), -neg);
                int k = it - nums.begin();
                if (it != nums.end() && *it == -neg) {
                    res_set.insert({nums[i], nums[j], nums[k]});
                }
            }
        }
        vector<vector<int>> res;
        for (auto& tr: res_set){
            res.push_back(move(tr));
        }
        return res;
    }
};
