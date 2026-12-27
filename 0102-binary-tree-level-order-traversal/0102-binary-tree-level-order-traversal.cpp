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
    vector<vector<int>> levelOrder(TreeNode* root) {
        // put in que
        vector<vector<int>>ans;
        if(root==NULL)return ans;
        queue<TreeNode*>que;
        que.push(root);

        while(!que.empty()){
            int size=que.size();
            vector<int>ls;
            for(int i=0;i<size;i++){
                auto node=que.front();
                que.pop();
                if(node->left!=NULL)que.push(node->left);
                if(node->right!=NULL)que.push(node->right);
                ls.push_back(node->val);
            }
            ans.push_back(ls);
        }
        return ans;
    }
};

// queue:
// 20
// 9   {3}

