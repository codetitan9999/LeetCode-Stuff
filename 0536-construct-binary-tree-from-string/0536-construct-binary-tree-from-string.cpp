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
    TreeNode* f(string & s , int & i) {
        int n = s.length();

        if(i >= n || s[i] == ')') return NULL;
        int sign = 1;
        long long val = 0;

        if(s[i] == '-') {
            sign = -1;
            i++;
        }

        while(i < n && (s[i] >= '0' && s[i] <= '9')) {
            val = val*10 + (s[i]-'0');
            i++;
        }

        TreeNode* root = new TreeNode(val * sign);

        if(i < n && s[i] == '(') {
            i++;
            root->left = f(s , i);
            i++;
        }


        if(i < n && s[i] == '(') {
            i++;
            root->right = f(s, i);
            i++;
        }
        return root;
    }
    TreeNode* str2tree(string s) {
        int i = 0;
        return f(s, i);
        
    }
};