// LC 150. Evaluate Reverse Polish Notation
// https://leetcode.com/problems/evaluate-reverse-polish-notation/

#include <stack>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for (const auto& token: tokens){
            if (token == "+" || token == "*" || token == "-" || token == "/"){
                int tmp2 = st.top();
                st.pop();
                int tmp1 = st.top();
                st.pop();
                if (token == "+") st.push(tmp1 + tmp2);
                if (token == "-") st.push(tmp1 - tmp2);
                if (token == "*") st.push(tmp1 * tmp2);
                if (token == "/") st.push(tmp1 / tmp2);
            }
            else st.push(stoi(token));
        }
        return st.top();
    }
};
