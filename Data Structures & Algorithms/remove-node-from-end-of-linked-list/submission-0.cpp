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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* curr{head};
        int length = 0;
        while(curr != nullptr){
            length++;
            curr = curr->next;
        }
        int nthFromBegining = length - n;
        ListNode* dummy = new ListNode();
        dummy->next = head;
        curr = dummy;
        ListNode* prev{dummy};
        while(curr != nullptr && --nthFromBegining >= 0){
            prev = curr;
            curr = curr->next;
        }
        if(curr->next == nullptr){
            prev->next = curr->next;
            delete curr;
            return head;
        }
        ListNode* fwdNode{curr->next->next};
        delete curr->next;
        curr->next = fwdNode;
        return dummy->next;
    }
};
