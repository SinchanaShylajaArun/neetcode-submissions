class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>res;

        int count =1;
        int longest=1;
   
    if( nums.size()==0){
        return 0;
    }

    
        for(int i=1;i<nums.size();i++){

             if(nums[i]-nums[i-1]==1){
                // count++;
                // res.push_back(nums[i-1]);
                // res.push_back(nums[i]);
                count+=1;
             }else if(nums[i]!=nums[i-1]){
                if(count>longest){
                    longest=count;
                }
             
             
                // I want to reset my count
                count=1;
             }
             
        }
           if(count>longest){
            longest=count;
           }
        
        return longest;

       
    }
};
