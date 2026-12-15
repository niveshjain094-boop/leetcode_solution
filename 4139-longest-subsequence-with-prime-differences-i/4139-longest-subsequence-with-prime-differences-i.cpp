class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int count=1;
        
        if(nums.size()<=2){
             count=1;
        }
        else if(nums.size()>=5){
             count=3;
        }
        else {
            count=2;
        }
        for(int i=5 ; i<nums.size()-1;i++){
            for(int j=i+1 ; j<nums.size();j++){
                if(j==1) continue;
                   if((j-i)%2!=0 && (j-i)%3!=0 && (j-i)%(j-i)==0){
                    count++;
                    i=j;
                    break;
                   }
            }
        }
        return count;
    }
};