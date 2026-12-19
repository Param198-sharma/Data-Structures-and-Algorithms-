class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> map;
        for(char ch:magazine){
            map[ch]++;
        }
        for(char ch:ransomNote){
            if(!map.contains(ch)) return false;
            else{
                map[ch]--;
                if(map[ch]==0) map.erase(ch);
            }
        }
return true;

    }
};