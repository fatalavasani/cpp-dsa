// LC 141. Linked List Cycle
// https://leetcode.com/problems/linked-list-cycle/

#include <iostream>

using namespace std;

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

int BIG = 200 * 1000 + 100;
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if (head == nullptr) return false;
        ListNode* tmp = head;
        while(tmp->next != nullptr){
            std::cout<< tmp->val << endl;
            if (tmp->val > BIG || tmp->val < -BIG) return true;
            if (tmp->val >= 0) tmp->val += BIG;
            else tmp->val -=BIG; 
            tmp = tmp->next;
        }
        return false;
    }
};
