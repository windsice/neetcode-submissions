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
    void reorderList(ListNode* head) {
        ListNode* slow{head};
        ListNode* fast{head};
        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* middle{slow};
        ListNode* curr{slow->next};
        slow->next = nullptr;
        ListNode* prev{nullptr};
        ListNode* next{nullptr};
        while(curr != nullptr){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        // interleave the two
        curr = head;
        next = head;
        ListNode* prevprev{prev};
        while(next != nullptr && prevprev != nullptr){
            next = next->next;
            prevprev = prev->next;
            curr->next = prev;
            prev->next = next;
            curr = next;
            prev = prevprev;
        }
    }
};
