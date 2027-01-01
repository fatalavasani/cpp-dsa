// LC 84. Largest Rectangle in Histogram
// https://leetcode.com/problems/largest-rectangle-in-histogram/

#include <algorithm>
#include <iostream>
#include <stack>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int, int>> st;
        int res = 0;
        for (const auto& x: heights){
            if (st.empty() || st.top().first < x) st.push({x,1});
            else {
                int width = 0;
                while(!st.empty() && st.top().first >= x){
                    width += st.top().second;
                    res = max(st.top().first * width, res);
                    st.pop();
                }
                st.push({x, width + 1});
            }
        }
        int width = 0;
        while (!st.empty()){
            cout << st.top().first << " " << st.top().second <<endl;
            width += st.top().second;
            res = max(res, st.top().first * width);
            st.pop();
        }
        return res;
    }
};
