class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        
        int n=students.size();
        
          for(int x:students){
            q.push(x);
        }
      int i=0,rotations=0;
        while(!q.empty() && rotations < q.size()){
        if(q.front()==sandwiches[i]){
            q.pop();
            i++;
            rotations = 0;

        }
        else{
            q.push(q.front());
                q.pop();
                rotations++;
        }
        }
        return q.size();
    }
};