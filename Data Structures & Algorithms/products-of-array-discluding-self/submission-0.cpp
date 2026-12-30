class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        int product=1;
        int product1=1;
   

        vector<int>prefix;
        vector<int>suffix;
        for(int i=0;i<nums.size();i++){
            if(i!=0){
            product*=nums[i-1];
            }
            prefix.push_back(product);
        }
         for(int j=nums.size()-1;j>=0;j--){
            if(j!=nums.size()-1){
                product1*=nums[j+1];
            }
            
            suffix.push_back(product1);
        }

        int j=suffix.size()-1;
       for( int i=0;i<prefix.size();i++){
                 res.push_back(prefix[i]*suffix[j]);
                    j--;
        }
       
    return res;
    }
};
