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
    pair<int,int> f(TreeNode* root) {
        if(!root) return {0, 0}; //p , np

        auto left = f(root->left);
        auto right = f(root->right);

        //two options
        //pick
        int pick = root->val + left.second + right.second;

        int notpick = 0 + max(left.first , left.second) + max(right.first , right.second);

        return {pick , notpick};
    }
    int rob(TreeNode* root) {
        auto ans = f(root);
        return max(ans.first , ans.second);
        
    }
};