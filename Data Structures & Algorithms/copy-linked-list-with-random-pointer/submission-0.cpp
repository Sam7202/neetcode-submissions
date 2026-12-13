/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node dummy(0);
        Node* ptr = head;
        unordered_map<Node*,Node*> oldToCopy;
        vector<Node*> v;
        //create new list without rp
        while(ptr){
            Node* copy = new Node(ptr->val);
            oldToCopy[ptr] = copy;
            ptr = ptr->next;
            
        }
        ptr = head;
        while(ptr){
            Node* copy = oldToCopy[ptr];
            copy->next = oldToCopy[ptr->next];
            copy->random = oldToCopy[ptr->random];
            ptr = ptr->next;
        
        }
        return oldToCopy[head];
    }
};
