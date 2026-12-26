// LC 11. Container With Most Water
// https://leetcode.com/problems/container-with-most-water/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size()-1, res = 0;
        while(l < r){
            res = max(res, min(height[l], height[r])*(r-l));
            if (height[l] < height[r]) l++;
            else r--;
        }
        return res;
    }
};
