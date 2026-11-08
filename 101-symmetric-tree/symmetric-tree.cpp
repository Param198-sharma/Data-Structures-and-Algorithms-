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
 bool areInverts(TreeNode* p, TreeNode* q) {
        if(p==NULL && q==NULL) return true;
        if(p==NULL || q==NULL) return false;
        if(p->val!=q->val) return false;
        return areInverts(p->left,q->right) && areInverts(p->right,q->left);
           }
    
    bool isSymmetric(TreeNode* root) {
       return areInverts(root->left,root->right);        
    }
};




//METHOD 1
// bool isSameTree(TreeNode* p, TreeNode* q) {
//         if(p==NULL && q==NULL) return true;
//         if(p==NULL || q==NULL) return false;
//         if(p->val!=q->val) return false;
//         return isSameTree(p->left,q->left) && isSameTree(p->right,q->right);
//            }
//      TreeNode* invertTree(TreeNode* root) {
//         if(root==NULL) return root;
//         TreeNode* temp=root->left;
//         root->left=invertTree(root->right);
//         root->right=invertTree(temp);
//        return root;
        
//     }
//     bool isSymmetric(TreeNode* root) {
//         invertTree(root->left);
//         bool ans= isSameTree(root->left,root->right);
//         invertTree(root->left);
//         return ans;