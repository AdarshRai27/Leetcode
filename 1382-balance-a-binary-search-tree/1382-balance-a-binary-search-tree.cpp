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
    void inorder(TreeNode* root, vector<int>&nums){
        if(root==nullptr)return;
        inorder(root->left,nums);
        nums.push_back(root->val);
        inorder(root->right,nums);
    }
    TreeNode* build(vector<int>& ele, int start, int end){
    if(start>end)return nullptr;

    int mid=start+(end-start)/2;
    TreeNode* root=new TreeNode(ele[mid]);

    root->left=build(ele,start,mid-1);
    root->right=build(ele,mid+1,end);

    return root;
}
    TreeNode* balanceBST(TreeNode* root) {
        vector<int>ele;
        inorder(root,ele);
        TreeNode* ans=new TreeNode;
        int mid=ele.size()/2;
        ans->val=ele[mid];
        // buildleft(ans,ele.size(),ele,mid-1);
        // buildright(ans,ele.size(),ele,mid+1);
        // return ans;
        return build(ele,0,ele.size()-1);
    }
};
