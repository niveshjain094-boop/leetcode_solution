class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        
        vector<vector<string>> ans;
          string m1="";
          string m2="";
          int count=0;
         int   change=0;
         int n = s1.length();
          for(int i =0 ; i<n;i++){
              if(s1[i]!=s2[i]) {
                m1.push_back(s1[i]);
                m2.push_back(s2[i]);
                count++;
              }
              else if(count!=change) {
                change=count;
                ans.push_back({m1,m2});
                m1="";
                m2="";
              }
          }
          if(s1[n-1]!=s2[n-1]){
            ans.push_back({m1,m2});
          }
          return ans;
    }
};