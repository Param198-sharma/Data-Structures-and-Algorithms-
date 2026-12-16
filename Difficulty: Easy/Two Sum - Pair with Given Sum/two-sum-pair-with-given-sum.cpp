class Solution {
  public:
    bool twoSum(vector<int>& arr, int target) {
        // code here
        unordered_set<int> set;
                for(int ele:arr){
                    
                    if(set.find(target-ele) !=set.end()) return true;
                    set.insert(ele);
                }
        return false;
    }
};