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
    int count(TreeNode* root,int maxi){
        if(root==NULL)return 0;
        int val=0;
        if(root->val>=maxi){
            val=1;
            maxi=root->val;
        }
        int l=count(root->left,maxi);
        int r=count(root->right,maxi);
        return l+r+val;
    }
    int goodNodes(TreeNode* root) {
        int maxi=INT_MIN;
        return count(root,maxi);
    }
};
