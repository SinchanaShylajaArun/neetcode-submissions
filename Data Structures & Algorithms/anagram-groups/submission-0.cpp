class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>groups;
        vector<vector<string>>results;
        // now my key value pair is with the help of a char(string:key) i can retrieve a vector of strings(value)
        // I need to ensure when act is accessed cat,act comes act:act,cat; 
 // opst:spot,tops,stop;
 // aht:hat; 
//  so then i will be able to group them 
    //    vector<string> origin_copy;
    //    cout<<"original string"<<origin_copy<<"\n";
       for(string s:strs){
        string restore=s;
    //    cout<<"unsorted strings:"<<s<<"\n";
       sort(s.begin(),s.end());
        groups[s].push_back(restore);
    //    cout<<"alphabetically ordered strings:"<<s<<"\n";
        //    cout<<"restored original string:"<<restore<<"\n";
       }
     for(auto& entry: groups){
       results.push_back(entry.second);
       }

       return results; 
    }
};
