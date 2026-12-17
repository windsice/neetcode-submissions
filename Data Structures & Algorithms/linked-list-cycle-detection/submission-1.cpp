/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* fwd = head;
        if(head == nullptr) return false;
        ListNode* fwd2 = head->next;
        while(fwd2 != nullptr){
            fwd = fwd->next;
            fwd2 = fwd2->next;
            if(fwd2 != nullptr){
                fwd2 = fwd2->next;
            }
            if (fwd2 == fwd){
                return true;
            }
        }
        return false;
    }
};
