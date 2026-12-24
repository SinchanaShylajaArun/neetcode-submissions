class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> count;
        if(s.length()!=t.length()){
            return false;
        }
        for(char c:s){
            count[c]++;
        }
        for(char d:t){
            count[d]--;
            if(count[d]==-1){
                return false;
            }
        }
        return true;
        
    }
};
