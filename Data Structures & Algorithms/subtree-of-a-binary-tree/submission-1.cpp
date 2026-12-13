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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root){
            return false;
        }
        bool res = isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
        
        return sameTree(root, subRoot) || res;
    }
    bool sameTree(TreeNode* r1, TreeNode* r2){
        if(!r1 && !r2){
            return true;
        }
        else if(r1 && r2){
            if(r1->val == r2->val){
                return sameTree(r1->left,r2->left) && sameTree(r1->right,r2->right);
            }else{
                return false;
            }
        }
        else{
            return false;
        }
    }
};
