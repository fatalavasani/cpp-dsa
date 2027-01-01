// LC 138. Copy List with Random Pointer
// https://leetcode.com/problems/copy-list-with-random-pointer/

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
        Node dummy(0);
        Node *new_ptr = &dummy;
        Node *old_ptr = head;
        while (old_ptr != nullptr){
            new_ptr->next = new Node(old_ptr->val);
            new_ptr = new_ptr->next;
            old_ptr = old_ptr->next;
        }
        old_ptr = head;
        new_ptr = dummy.next;
        while(old_ptr != nullptr){
            Node *old_it = head, *new_it = dummy.next;
            if (old_ptr->random == nullptr){
                new_ptr->random = nullptr;
            }
            else{
                while(old_it != old_ptr->random){
                    old_it = old_it->next;
                    new_it = new_it->next;
                }
                new_ptr->random = new_it;
            }
            new_ptr = new_ptr->next;
            old_ptr = old_ptr->next;
        }
        return dummy.next;
    }
};
