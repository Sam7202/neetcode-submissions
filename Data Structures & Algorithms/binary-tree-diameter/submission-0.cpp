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
    int max_p = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        dfs(root);
        return max_p;
    }
    int dfs(TreeNode* node){
        if(!node){
            return 0;
        }
        int l_h = dfs(node->left);
        int r_h = dfs(node->right);
        max_p = max(max_p, l_h+r_h);
        return max(l_h,r_h)+1;
    }
};
