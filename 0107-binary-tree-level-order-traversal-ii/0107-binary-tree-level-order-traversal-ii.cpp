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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>>ans;
        queue<TreeNode*>q;
        if(root==NULL)return ans;
        q.push(root);
        //bool iseven=false;
        while(!q.empty()){
            vector<int>level;
            int s=q.size();
            for(int i=0;i<s;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(curr!=nullptr&&curr->left!=nullptr)q.push(curr->left);
                if(curr!=nullptr&&curr->right!=nullptr)q.push(curr->right);
                if(curr!=nullptr)level.push_back(curr->val);
                
            }
            ans.push_back(level);
            // else {
            //     reverse(level.begin(),level.end());
            //     ans.push_back(level);
            // }
            // iseven=!iseven;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};