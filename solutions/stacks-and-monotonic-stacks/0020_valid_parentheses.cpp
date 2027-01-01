// LC 20. Valid Parentheses
// https://leetcode.com/problems/valid-parentheses/

#include <iostream>
#include <stack>
#include <string>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (const auto& x: s){
            if (x == '(' || x == '{' || x == '[') st.push(x);
            else{
                if (st.empty()) return false;
                char y = st.top();
                st.pop();
                cout<<y-x<<endl;
                if (! (x - y == 1 || x - y == 2) ) return false;
            }
        }
        if (!st.empty()) return false;
        return true;
    }
};
