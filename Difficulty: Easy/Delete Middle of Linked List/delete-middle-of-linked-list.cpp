/* Node Structure
struct Node {
    int data;
    struct Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    Node* deleteMid(Node* head) {
        // code here
        Node* temp=head;
           

            int length=0;
            while(temp!=NULL){
                temp=temp->next;
                length++;
            }
            if(head==NULL||head->next==NULL) return NULL;
            temp=head;
            for(int i=0;i<(length/2)-1;i++){
                temp=temp->next;
            }
           Node* del=temp->next;
           temp->next=del->next;
           
                return head;
    }
};