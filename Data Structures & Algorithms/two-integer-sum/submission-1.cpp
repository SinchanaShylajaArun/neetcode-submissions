class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        vector<int> res;
        int diff=0;
        for(int i=0;i<=nums.size()-1;i++){
            diff=target-nums[i];
            for(int k=nums.size()-1;k>=0;k--){
                
                if(nums[k]==diff && i!=k){
                res.push_back(i);
                res.push_back(k);
               
                break;
               
                }}
                
            if (!res.empty()) {
                break;
   
            }
           
            
            
        }
        return res;
    }
};
