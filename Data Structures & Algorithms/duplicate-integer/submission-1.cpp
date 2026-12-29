class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>groups;
        for(auto &i:nums){
            groups[i]++;
        }
        for(auto &e:groups){
            if(e.second>=2){
            return true;
            break;
        }}
        
        return false;

 
        
    }
};