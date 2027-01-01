// LC 167. Two Sum II - Input Array Is Sorted
// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = numbers.size()-1;
        while (l < r){
            int curr = numbers[l] + numbers[r];
            cout<<curr<<endl;
            if (curr == target) return {l+1, r+1};
            if (curr < target) l++;
            else r--;
        }
        return {0, 0};
    }
};
