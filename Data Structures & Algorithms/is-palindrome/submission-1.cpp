class Solution {
public:
    bool isPalindrome(string s) {
        // to remove non alpha numeric and then to convert the alphanumeric to lower case
       
       string cleaned = "";
for (char c : s) {
    if (isalnum(c)) {
        cleaned += tolower(c);
    }
}
int i=0;int j=cleaned.length()-1;
        while(i<=j){
                if(cleaned[i]==cleaned[j]){
                    i++;
                    j--;
                
                }else{
                    return false;
                }
       

            }
        
        return true;
    }
};
