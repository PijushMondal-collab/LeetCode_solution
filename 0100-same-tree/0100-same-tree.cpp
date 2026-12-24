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

 //12000  10200
class Solution {
public:
    void traverse(TreeNode* r,vector<int>&ttr){
        if(r==NULL){
            ttr.push_back(INT_MAX);
            return;
        }
        ttr.push_back(r->val);
        traverse(r->left,ttr);
        traverse(r->right,ttr);

    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int>ptraversal;
        vector<int>qtraversal;
        traverse(p, ptraversal);
        traverse(q, qtraversal);
        return ptraversal==qtraversal;
    }
};