class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        
        int digit =0;
        int n=0;
        string s="";
        for(int i=0 ; i<nums.size();i++){
         s=to_string(nums[i]);
           reverse(s.begin(),s.end());
           digit = stoi(s);  
        //       n =nums[i];
        //     while(n>0){
        //    digit =n%10;
        //     s = to_string(digit) ;
        //     n/=10;
        //     }
            
            // for(int j=0 ;j<nums.size();j++){
              
            //   if (digit==nums[j]) break;
            // }
            if(find(nums.begin(),nums.end(),digit)==nums.end()){
                return nums[i];
            }
        }
        return -1;
    }
};