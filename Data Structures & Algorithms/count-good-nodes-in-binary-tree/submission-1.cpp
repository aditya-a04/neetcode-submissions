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
    void helper(TreeNode* root,int miny,int& ans){
        if(root==NULL){
            return ;
        }
        helper(root->left,max(miny,root->val),ans);
        if(root->val>=miny){
            ans++;
        }
        helper(root->right,max(miny,root->val),ans);

    }
    int goodNodes(TreeNode* root) {
        int ans=0;
         helper(root,root->val,ans);
        return ans;
    }
};
