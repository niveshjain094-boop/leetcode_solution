class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum=0;
        double maxx=0;
        for(int i =0; i<k ;i++){
           sum += nums[i];
        }

        maxx=sum/k;
        for(int i=k ;i<nums.size();i++){
            sum= (sum-nums[i-k])+nums[i];
            
            if(maxx<(sum/k)){
                maxx=sum/k;
            }
        }
        return maxx;
    }
};