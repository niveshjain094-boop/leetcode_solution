class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        string ans="";
        int max=0;
        for(int i=0 ; i<s.length() ; i++){

            if(ans.find(s[i])!= string::npos){
                   while (ans.find(s[i])!= string::npos){
                    ans.erase(0,1);
                   }
                   ans+=s[i];
            }
            else{
                ans+=s[i];
            }
          
          if(ans.length()>max){
                    max=ans.length();
                   } 
                    //ans.clear();
        }
        return max;
    }
};