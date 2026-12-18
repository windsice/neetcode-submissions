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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size() == 1) return lists[0];
        if(lists.size() == 0) return nullptr;
        while(lists.size() > 1){
            ListNode* l1 = lists.back();
            lists.pop_back();
            ListNode* l2 = nullptr;
            if(lists.size() > 0){
                l2 = lists.back();
                lists.pop_back();
            }
            lists.push_back(merge2List(l1,l2));
        }
        return lists[0];
    }

    ListNode* merge2List(ListNode* l1, ListNode* l2){
        if(l1 == nullptr){
            return l2;
        }
        if(l2 == nullptr){
            return l1;
        }
        ListNode dummy;
        ListNode* curr{&dummy};
        while(l1 != nullptr && l2 != nullptr){
            if(l1->val < l2->val){
                curr->next = l1;
                l1 = l1->next;
            } else {
                curr->next = l2;
                l2 = l2->next;
            }
            curr = curr->next;
        }
        if(l1){
            curr->next = l1;
        }
        if(l2){
            curr->next = l2;
        }
        return dummy.next;
    }
};
