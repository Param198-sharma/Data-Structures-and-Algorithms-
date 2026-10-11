/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
ListNode* merge(ListNode* list1, ListNode* list2) {
        ListNode* d=new ListNode(-1);
        ListNode* i=list1;
        ListNode* j=list2;
        ListNode* k=d;
        
        while(i!=NULL&&j!=NULL)
        {
            if(i->val<j->val){
                k->next=i;
                k=k->next;
                i=i->next;}
            else{
                k->next=j;
                j=j->next;
                k=k->next;
            }
        }
        if(j==NULL) k->next=i;
        else k->next=j;
        return d->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& arr) {
        if(arr.size()==NULL) return NULL;
        vector<ListNode*> temp;
        while(arr.size()+temp.size()>1){
            while(arr.size()>1){
                ListNode* a=arr[arr.size()-1];
                arr.pop_back();
                ListNode* b=arr[arr.size()-1];
                arr.pop_back();
                ListNode* c=merge(a,b);
                temp.push_back(c);
            }
             while(temp.size()>1){
                ListNode* a=temp[temp.size()-1];
                temp.pop_back();
                ListNode* b=temp[temp.size()-1];
                temp.pop_back();
                ListNode* c=merge(a,b);
                arr.push_back(c);
            }
            if(arr.size()==1 && temp.size()==1){
                temp.push_back(arr[0]);
                arr.pop_back();
            }
        }
        return (arr.size()!=0) ? arr[0]:  temp[0];
    }
};