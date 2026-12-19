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
    unordered_map<TreeNode* , TreeNode*> mp;
    unordered_map<int , TreeNode*> keynode;
    void f(TreeNode* root , TreeNode* parent) {
        if(!root) return;

        mp[root] = parent;
        keynode[root->val] = root;
        f(root->left , root);
        f(root->right , root);

    }
    bool isLeaf(TreeNode* root) {
        return root && !root->left && !root->right;
    }
    int bfs(TreeNode* root) {
        unordered_set<int> vis;

        queue<TreeNode*> q;
        vis.insert(root->val);
        q.push(root);

        while(!q.empty()) {
            int sz = q.size();

            while(sz--) {
                TreeNode* node = q.front();
                q.pop();
                if(isLeaf(node)) return node->val;

                //left
                if(node->left && !vis.count(node->left->val)) {
                    q.push(node->left);
                    vis.insert(node->left->val);
                }

                //right
                if(node->right && !vis.count(node->right->val)) {
                    q.push(node->right);
                    vis.insert(node->right->val);
                }


                if(mp[node] && !vis.count(mp[node]->val)) {
                    q.push(mp[node]);
                    vis.insert(mp[node]->val);
                }

            }
        }
        return -1;

    }
    int findClosestLeaf(TreeNode* root, int k) {
        f(root , NULL);
        return bfs(keynode[k]);
        
    }
};