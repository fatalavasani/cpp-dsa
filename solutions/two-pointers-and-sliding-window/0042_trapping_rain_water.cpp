// LC 42. Trapping Rain Water
// https://leetcode.com/problems/trapping-rain-water/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int res = 0, lh = 0, rh = 0, left = 0, right = height.size()-1;
        while(left < right){
            lh = max(lh, height[left]);
            rh = max(rh, height[right]);
            int h = min(lh, rh);
            if (height[left] < height[right]){
                res += h - height[left];
                left ++; 
            }
            else{
                res += h - height[right];
                right --;
            }
        }
        return res;
    }
};
