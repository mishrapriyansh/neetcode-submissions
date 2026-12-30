class Solution {
public:
    bool isPalindrome(string s) {
        int j=s.size()-1;
        int i=0;
        while(i<=j){
            if(isalnum(s[i])==0 or isalnum(s[j])==0){
                if(isalnum(s[i])==0)
                i++;
                else
                j--;
            }
            else{
                if(tolower(s[i])!=tolower(s[j])){
                  return false;
             }
                else{
                    j--;
                    i++;
                }
            }
        }
        return true;
    }
};
