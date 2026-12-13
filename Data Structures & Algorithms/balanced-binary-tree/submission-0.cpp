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
    bool res;
    bool isBalanced(TreeNode* root) {
    
        return dfs(root)[0] == 1;
    } 
   
    vector<int> dfs(TreeNode* node){
        if(!node){
            return {1,0};
        }
        vector<int> l = dfs(node->left);
        vector<int> r = dfs(node->right);

        bool balance = (l[0] ==1 && r[0] == 1) && (abs(l[1]-r[1])<2);
        int height = max(l[1],r[1]) +1;
        return {balance?1:0, height};
    }
};
