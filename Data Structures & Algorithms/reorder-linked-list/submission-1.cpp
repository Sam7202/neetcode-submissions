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
        //find mid 
        ListNode* fast = head;
        ListNode* slow = head;
        while(fast && fast->next){
            fast = fast->next->next;
            slow = slow->next;
        }
        //reverse right part 
        ListNode* pre = nullptr;
        ListNode* h2= slow;
        while(h2){
            ListNode* temp = h2->next;
            h2->next = pre;
            pre = h2;
            h2 = temp;
        }
        //link two 
        ListNode* l1 = head;
        ListNode* l2 = pre;
        while(l2->next){
            ListNode* tmp1 = l1->next;
            ListNode* tmp2 = l2->next;
            l1->next = l2;
            l2->next = tmp1;
            l1 = tmp1;
            l2 = tmp2;
        }


    }
};
