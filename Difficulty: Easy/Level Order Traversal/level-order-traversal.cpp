/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
  int levels(Node* root){
      if(root==NULL) return 0;
      int leftL=levels(root->left);
      int rightL=levels(root->right);
      return 1+max(leftL,rightL);
  }
  void dfs(Node* root,vector<int>& ans,int lvl,int& k){
       if(root==NULL) return;
       if(lvl==k) ans.push_back(root->data);
       dfs(root->left,ans,lvl+1,k);
       dfs(root->right,ans,lvl+1,k);
   }
    vector<int> levelOrder(Node *root) {
    int n=levels(root);
    vector<int> ans;
    for(int i=0;i<n;i++){
        dfs(root,ans,0,i);
    }
        return ans;
    }
};