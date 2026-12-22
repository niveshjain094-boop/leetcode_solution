class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map <int,int> mp;
        for(int i=0 ; i<s.length();i++){
            mp[s[i]]++;
        }
        if(mp.size()<=k) return 0;
        int ans=0;
        while(mp.size()>k){
           int element ;
           int minfreq= INT_MAX;
            for(auto it : mp){
                if(it.second<minfreq){
                    minfreq=it.second;
                    element = it.first;
                }
               
            } ans += mp[element];
                 mp.erase(element);
        }
        return ans;
    }
};