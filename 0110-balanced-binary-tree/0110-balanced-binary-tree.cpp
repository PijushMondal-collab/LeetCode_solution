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
    bool isBalanced(TreeNode* root) {
        return dfsbalanced(root)!=-1;
    }

   int dfsbalanced(TreeNode* node){
        if(node==NULL)return 0;
        int left=dfsbalanced(node->left);
        int right=dfsbalanced(node->right);
        if(left==-1||right==-1)return -1;
        if(abs(left-right)>1)return -1;
        return max(left,right)+1;
    }
};