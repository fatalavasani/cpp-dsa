// LC 739. Daily Temperatures
// https://leetcode.com/problems/daily-temperatures/

#include <functional>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int, int>>> min_heap;
        int n = temperatures.size();
        vector<int> res(n, 0);
        for (int i = 0; i < n; i++){
            int curr = temperatures[i];
            while(!min_heap.empty() && min_heap.top().first < curr){
                int index = min_heap.top().second;
                res[index] = i - index;
                min_heap.pop();
            }
            min_heap.push({curr, i});
        }
        return res;
    }
};
