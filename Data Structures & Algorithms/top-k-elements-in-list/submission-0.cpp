class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>result;
        unordered_map<int,int>groups;
            // i am getting what number appears how many times
        for(int i:nums){
            groups[i]++;
           
        }
//  i use a pair which is similar to maps(groups in this case) so i can access the numbers 
              vector<pair<int,int>>res1;
        for(auto& e: groups){
        // now transfering all the group values to my pair res1
            res1.push_back({e.first,e.second});
        }
        // sorting my pairs which is res1 using the lamda conparaator sort function that has the same begin and end but also a comparing consts that can be used to compare <,>,=
        sort(res1.begin(),res1.end(),[](const pair<int,int>&a, const pair<int,int>&b) {
            // since my pair is a int,int i use that as the type of my constants a abd b and then compare them as a.second>b.second since second stores the count of each distinct numbers in my groups and pairs.
            return a.second>b.second;
        });

        // I need to print the highest occuring numbers so k times e.first with with top K e.second items
        for(int j=0;j<k;j++){
            result.push_back(res1[j].first);

        }
       
        
      
    
        return result;
        
    }
};
