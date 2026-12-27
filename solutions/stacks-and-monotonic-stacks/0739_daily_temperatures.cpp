// LC 739. Daily Temperatures
// https://leetcode.com/problems/daily-temperatures/

#include <stack>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temps) {
        int n = temps.size();
        vector<int> res(n, 0);
        stack<int> st;
        for (int i = 0; i < n; i++){
            int curr = temps[i];
            while(!st.empty() && temps[st.top()] < curr){
                int index = st.top();
                res[index] = i - index;
                st.pop();
            }
            st.push(i);
        }
        return res;
    }
};
