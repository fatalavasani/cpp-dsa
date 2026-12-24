// LC 49. Group Anagrams
// https://leetcode.com/problems/group-anagrams/

#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (const auto& str : strs) {
            string str_sorted = str;
            std::sort(str_sorted.begin(), str_sorted.end());
            mp[str_sorted].push_back(str);
        }
        vector<vector<string>> res;
        for (const auto& it : mp) {
            res.push_back(it.second);
        }
        return res;
    }
};
