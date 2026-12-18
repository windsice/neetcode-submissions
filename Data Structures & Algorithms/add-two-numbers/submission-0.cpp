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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode();
        ListNode* curr{dummy};
        int carry = 0;
        int v1, v2;
        while(l1 != nullptr || l2 != nullptr || carry != 0){
            if(l1 != nullptr){
                v1 = l1->val;
                l1 = l1->next;
            } else {
                v1 = 0;
            }
            if(l2 != nullptr){
                v2 = l2->val;
                l2 = l2->next;
            } else {
                v2 = 0;
            }
            int sum = v1 + v2 + carry;
            curr->next = new ListNode(sum % 10);
            carry = sum / 10;
            curr = curr->next;
        }
        return dummy->next;
    }
};
