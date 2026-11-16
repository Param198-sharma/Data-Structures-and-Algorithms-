/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int minValue(Node* root) {
        int x=INT_MAX;
    if(root==NULL) return x;
    if(root->data < x) x=root->data;
   x=min(x, minValue(root->left));
    x=min(x,minValue(root->right));
    return x;
    }
};