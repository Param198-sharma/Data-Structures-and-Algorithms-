class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        unordered_set<int> set1;
        for(int ele:nums1){
            set1.insert(ele);
        }
         unordered_set<int> set2;
        for(int ele:nums2){
            set2.insert(ele);
        }
        
        for(int ele:set1){
            if(set2.contains(ele)) {
                ans.push_back(ele);
            } 
        }
        return ans;
    }
};