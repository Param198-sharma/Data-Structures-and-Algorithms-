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
int dia;
int levels(TreeNode* root){
    if(root==NULL) return 0;
    int leftL=levels(root->left);
    int rightL=levels(root->right);
    dia=max(dia,leftL+rightL);
    return 1+max(leftL,rightL);
}
    int diameterOfBinaryTree(TreeNode* root) {
        dia=0;
        levels(root);
        return dia;
    }
};