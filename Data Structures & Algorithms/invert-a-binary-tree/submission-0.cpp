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
    TreeNode* invertTree(TreeNode* root) {

        if(root == NULL || (root->left == NULL && root->right == NULL)) return root;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            swap(it->left,it->right);

            if(it->left){
                q.push(it->left);
            }

            if(it->right){
                q.push(it->right);
            }
        }

        return root;
    }
};
