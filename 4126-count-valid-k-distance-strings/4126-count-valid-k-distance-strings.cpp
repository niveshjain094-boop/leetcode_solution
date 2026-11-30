class Solution {
public:
    int countValidStrings(int n, int k) {
        int count=0;
        __int128 sum=1;
        int mod = pow(10,9)+7;
        for(int i=0 ; i<n; i++){
            
            if(count>=k){
             sum =(sum*25) %mod;
             count++;
                continue;
            } 
            sum =(sum*26)%mod;
            count++;
        }
        return sum;

    }
};