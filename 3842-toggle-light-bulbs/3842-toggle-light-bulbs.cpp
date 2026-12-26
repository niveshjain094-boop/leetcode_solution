class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector <int> ans;
         //     unordered_map<int,int> mp;

    //     for(int i=0 ; i<bulbs.size();i++){
    //         mp[bulbs[i]]++;
    //     }
    //    for(auto c : mp){
    //     if(c.second %2!=0) ans.push_back(c.first); 
    //    }
    //    sort(ans.begin(),ans.end());
    //       return ans;
   
    // optimized 
    if(bulbs.size()==1) return {bulbs[0]};
   sort(bulbs.begin(),bulbs.end());
    int curr=bulbs[0];
    int count=1;
    for(int i=1 ; i<bulbs.size();i++){
      if(curr==bulbs[i]) {
        count++;
         if(i==bulbs.size()-1 && count %2!=0 ){
         ans.push_back(curr);
        }
        continue;
      }
      else {
        if(count %2!=0){
         ans.push_back(curr);
        }
        if(i==bulbs.size()-1){
        ans.push_back(bulbs[i]);
        }
           curr=bulbs[i];
           count=1;
      }
        
    }
    return ans;
    }
};