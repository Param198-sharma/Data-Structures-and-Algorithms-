/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
 class Quad{
     public:
     long long max;
     long long min;
     bool isBST;
     int size;
 };
 int maxSize;
 Quad solve(Node* root){
     if(root==NULL) return { LLONG_MIN,LLONG_MAX,true,0};
     Quad left=solve(root->left);
     Quad right=solve(root->right);
     long long data=root->data;
     long long mn=min(data,min(left.min,right.min));
     long long mx=max(data,max(left.max,right.max));
     bool isBST=(data > left.max && data < right.min && left.isBST && right.isBST);
     int size=1+left.size+right.size;
     if(isBST) maxSize=max(maxSize,size);
     return {mx,mn,isBST,size};
 }
    int largestBst(Node *root) {
        maxSize=0;
        solve(root);
        return maxSize;
        // code here
        
    }
};