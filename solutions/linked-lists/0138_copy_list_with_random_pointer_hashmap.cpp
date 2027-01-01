// LC 138. Copy List with Random Pointer (hashmap)
// https://leetcode.com/problems/copy-list-with-random-pointer/

#include <unordered_map>

using namespace std;

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};
*/
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;
        mp[nullptr] = nullptr;
        for (Node* p = head; p != nullptr; p = p->next){
            mp[p] = new Node(p->val);
        }

        for (Node* p = head; p != nullptr; p = p->next){
            mp[p]->next = mp[p->next];
            mp[p]->random = mp[p->random];
        }

        return mp[head];
    }
};
