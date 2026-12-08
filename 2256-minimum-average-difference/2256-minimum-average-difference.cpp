class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        vector<long long> prefix;
        vector<long long> suffix;
        long long sum=0;
        int n= nums.size();
        for(int i=0 ; i<nums.size();i++){
             sum+=nums[i];
             suffix.push_back(sum);
        }
        sum=suffix[n-1];
        int k=nums.size()-1;
        for(int i=0 ; i<nums.size() ;i++){
            sum-=nums[i];
           if(sum!=0){
             prefix.push_back(sum/k);
           }
           else {
            prefix.push_back(sum);
           }
             k--;
        }
         int avg=0;
         int min= INT_MAX;
         int ind = -1;
        for(int i=0 ; i<nums.size();i++){
             avg= abs((suffix[i]/(i+1))-prefix[i]);
            if(avg<min) {
                min=avg;
                ind=i;
            }
        }
        return ind;
    }
};