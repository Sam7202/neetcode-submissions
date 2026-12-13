/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        //build a unordered_set for q
        //vector for p(record visit order)
        TreeNode* ptr = root;
        unordered_set<int> uset;
        vector<TreeNode*> v;
        while(1){
            v.push_back(ptr);
            if(p->val == ptr->val){
                break;
            }
            else if(p->val > ptr->val){
                ptr = ptr->right;
            }
            else{
                ptr = ptr->left;
            }
        }
        ptr = root;
        while(1){
            uset.insert(ptr->val);
            if(q->val == ptr->val){
                break;
            }
            else if(q->val > ptr->val){
                ptr = ptr->right;
            }
            else{
                ptr = ptr->left;
            }
        }
        for(int i = v.size()-1 ;i>=0;i--){
            
            if(uset.contains(v[i]->val)){
                return v[i];
            }
        }
    }
    
};
