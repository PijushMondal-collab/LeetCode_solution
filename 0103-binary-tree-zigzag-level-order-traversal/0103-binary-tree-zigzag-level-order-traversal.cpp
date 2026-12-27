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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==NULL)return {};
        queue<TreeNode*>que;
        que.push(root);

        int lTor=true;
        while(!que.empty()){
            int size=que.size();
            vector<int>ls(size);
            for(int i=0;i<size;i++){
                auto node=que.front();
                que.pop();
                int index=lTor?i:(size-1)-i;
                ls[index]=node->val;
                if(node->left)que.push(node->left);
                if(node->right)que.push(node->right);
            }
            lTor=!lTor;
            ans.push_back(ls);
        }
        return ans;

    }
};