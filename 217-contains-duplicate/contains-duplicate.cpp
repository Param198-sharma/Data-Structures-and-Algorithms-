class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        for(int ele:nums){
            set.insert(ele);
        }
            return(set.size()!=nums.size());
    }
};