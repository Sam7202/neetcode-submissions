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
        ListNode* fast = head; 
        ListNode* slow = head;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        } 
        //reverse link list (start from slow ptr)
        ListNode* p1 = slow;
        ListNode* pre = nullptr;
        while(p1){
            ListNode* temp = p1->next;
            p1->next = pre;
            pre = p1;
            p1 = temp;
        }
        //link two link list`
        ListNode* l1 = head;
        ListNode* l2 = pre;
        
        while( l2->next){
            ListNode* temp1 = l1->next;
            ListNode* temp2 = l2->next;
            l1->next = l2;
            l2->next = temp1;
            l2 = temp2;
            l1 = temp1;
            
        }
        
    }
};
