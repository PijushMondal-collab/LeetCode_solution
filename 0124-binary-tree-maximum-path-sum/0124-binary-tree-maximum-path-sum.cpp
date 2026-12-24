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
    int maxpath(TreeNode* node,int& maxi){
        if(node==NULL){
            return 0;
        }
        int leftpathsum= max(maxpath(node->left,maxi),0);
        int rightpathsum= max(maxpath(node->right,maxi),0);
        maxi=max(maxi,(leftpathsum+rightpathsum +node->val));
        return max(leftpathsum,rightpathsum)+node->val;
    }
    int maxPathSum(TreeNode* root) {
        int maxi=-1e9;
        maxpath(root,maxi);
        return maxi;
    }
};