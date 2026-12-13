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
        
        //get list len 
        ListNode* p1 = head;
        int len = 0;    
        while(p1){
            len++;
            p1 = p1->next;
        }
        
        //remove list idx = len-n, move ptr to idx-1
        p1 = head;
        int i = len - n-1;
        if(i==-1) return head->next;
        while(i>0){
            p1 = p1->next;
            i--;
        }
        // ListNode* temp = p1->next;
        p1->next = p1->next->next;
        // free(temp);
        return head;
    }
};
