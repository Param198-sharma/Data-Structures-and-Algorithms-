/* Strucutre of a link list node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node *insertInMiddle(Node *head, int x) {
        // code Here
        Node* temp=head;
        Node* newnode=new Node(x);
       
        int length=0;
        while(temp!=NULL){
            temp=temp->next;
            length++;
        }
        if(head==NULL) return newnode;
        temp=head;
        for(int i=0;i<(length-1)/2;i++){
            temp=temp->next;
        }
            newnode->next=temp->next;
            temp->next=newnode;
            return head;
        }
};