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
class Triplet{
    public:
    long long max;
    long long min;
    bool isBST;
};
Triplet solve(TreeNode* root){
    if(root==NULL) return { LLONG_MIN,LLONG_MAX,true};
    Triplet left=solve(root->left);
    Triplet right=solve(root->right);
    long long val=root->val;
    long long mn=min(val,min(left.min,right.min));
    long long mx=max(val,max(left.max,right.max));
    bool isBST=(val > left.max && val < right.min && left.isBST && right.isBST);
    return {mx,mn,isBST};
}
    bool isValidBST(TreeNode* root) {
  return solve(root).isBST;
    }
};




// class Solution {
// public:
// void dfs(TreeNode* root,vector<int>& ans){
//     if(root==NULL) return;
//     dfs(root->left,ans);
//     ans.push_back(root->val);
//     dfs(root->right,ans);
// }
//     bool isValidBST(TreeNode* root) {
//        vector<int> ans;
//        dfs(root,ans);
//        for(int i=0;i<ans.size()-1;i++) {
//         if(ans[i]>=ans[i+1]) return false;
//        }
//        return true;
//     }
// };