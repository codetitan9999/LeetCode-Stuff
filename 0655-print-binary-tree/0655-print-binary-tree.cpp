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
    int h(TreeNode* root) {
        if(!root) return 0;
        return 1+ max(h(root->left) , h(root->right)) ;
    }
    void f(TreeNode* root , int row , int left , int right,  vector<vector<string>> & mat) {
        if(!root || left > right) return;

        int mid = left + (right - left) / 2;

        mat[row][mid] = to_string(root->val);

        f(root->left , row+1 , left , mid-1 , mat);
        f(root->right , row+1 , mid+1 , right , mat);

    }
    vector<vector<string>> printTree(TreeNode* root) {
        int rows = h(root);
        int cols = pow(2 , rows) -1;
        vector<vector<string>> ans(rows , vector<string> (cols , ""));
        f(root , 0 , 0 , cols-1 , ans);
        return ans;
        
    }
};