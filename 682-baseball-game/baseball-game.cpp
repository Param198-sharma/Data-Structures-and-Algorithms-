class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        int record=0;
        for( string op:operations){
            if(op=="C") st.pop();
            else if(op=="D") st.push(2*st.top());
            else if(op=="+"){
                int a=st.top();
                st.pop();
                int sum=a+st.top();
                st.push(a);
                st.push(sum);
            }
            else st.push(stoi(op));
        }
while(st.size()>0){
    
    record=record+st.top();
   st.pop();
}
return record;

    }
};