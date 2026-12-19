class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> set;
       while(n!=1){
        if(set.contains(n)) return false;
            set.insert(n);
            int sq=0;
            while(n!=0){
                int ld=n%10;
                sq+=ld*ld;
                n/=10;
            }
            n=sq;
       }
       return true;
    }
};