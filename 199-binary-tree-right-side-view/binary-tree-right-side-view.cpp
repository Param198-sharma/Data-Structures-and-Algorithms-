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
    void dfs(TreeNode* root,vector<int>& ans,int level){
    if(root==NULL) return;
    ans[level]=root->val;
    dfs(root->left,ans,level+1);
    dfs(root->right,ans,level+1);
}
int levels(TreeNode* root){
    if(root==NULL) return 0;
    int leftL=levels(root->left);
    int rightL=levels(root->right);
    return 1+max(leftL,rightL);
}
public:
    vector<int> rightSideView(TreeNode* root) {
        int n=levels(root);
        vector<int> ans(n);
        dfs(root,ans,0);
        return ans;
        
    }
};