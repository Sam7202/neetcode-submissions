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
        int carry = 0;
        ListNode dummy;
        ListNode* cur = &dummy;
        while(l1 || l2 || carry != 0){
            //carry & current digit
            int num1  = l1?l1->val:0;
            int num2  = l2?l2->val:0;
            int res = (num1+num2+carry);
            //create new node
            ListNode* node = new ListNode(res%10 );
            cur->next = node;
            carry = res/10;
            //move next
            if(l1)l1 = l1->next;
            if(l2)l2 = l2->next;
            cur = cur->next;
        }
        return dummy.next;
    }
};
