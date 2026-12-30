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
    TreeNode* CBT(vector<int>& preorder , int PS , int PE , vector<int>& inorder , int IS , int IE , map<int,int>& mp){
        if(PS > PE || IS > IE) return NULL;

        TreeNode* root = new TreeNode(preorder[PS]);

        int idx = mp[root->val];

        int leftsize = idx - IS;

        root->left = CBT(preorder,PS+1,PS+leftsize,inorder,IS,idx-1,mp);
        root->right = CBT(preorder,PS+leftsize+1,PE,inorder,idx+1,IE,mp);

        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int> mp;
        int n = inorder.size();

        for(int i = 0 ; i < n ; i++){
            mp[inorder[i]] = i;
        }

        return CBT(preorder,0,n-1,inorder,0,n-1,mp);
    }
};
