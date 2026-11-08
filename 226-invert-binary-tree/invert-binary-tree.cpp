class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root==NULL) return root;
        TreeNode* temp=root->left;
        root->left=invertTree(root->right);
        root->right=invertTree(temp);
        return root;
        
    }
};


//METHOD 1
//     TreeNode* invertTree(TreeNode* root) {
//         if(root==NULL) return 0;
//         TreeNode* temp=root->left;
//         root->left=root->right;
//         root->right=temp;
        
//         invertTree(root->left);
//         invertTree(root->right);
//         return root;
//     }
// };