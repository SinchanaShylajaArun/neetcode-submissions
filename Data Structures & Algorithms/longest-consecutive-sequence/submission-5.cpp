class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
  
//         int count =1;
//         int longest=1;
   
//     if( nums.size()==0){
//         return 0;
//     }

    
//         for(int i=1;i<nums.size();i++){

//              if(nums[i]-nums[i-1]==1){
             
//                 count+=1;
//              }else if(nums[i]!=nums[i-1]){
//                 if(count>longest){
//                     longest=count;
//                 }
             
             
//                 // I want to reset my count
//                 count=1;
//              }
             
//         }
//            if(count>longest){
//             longest=count;
//            }
        
//         return longest;

 int ans=0;
 
 unordered_set<int>sets(std::begin(nums),std::end(nums));

for(int num:sets){
   if(!sets.contains(num-1)){
        int start=num;
         int count=1;

    while(sets.contains(start+1)){
//we have the starting of our sequence
            count++;  
            start++;

    }
                      ans=max(ans,count);
                        // first step max(0,count value)
                        // ans=4
                        // fresh set of 10,11,12,13,14,15. now my count comes out as 6 hten i check mac(4,6)=6 and retrun 6
    }
}

       return ans;
  
    }
};
