class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        if(numChildren<8){
            return 0;
        }
        int candy =12;
        int time=0;
        while(numChildren!=0){
               if(numAdults>3){
                numAdults -=4;
                candy-=4;
                numChildren-=8;
                if(numChildren<0){
                    return time;
                }
                time +=5;
                candy =12;
               }
               else if(numAdults>0){
                candy-= numAdults;
                  numAdults-=4;
                  numChildren -=candy;
                  if(numChildren<0){
                    return time;
                }
                 time +=5;
                candy =12;
               }
               else {
                numChildren -=12;
                 if(numChildren<0){
                    return time;
                }
                time +=5;
               }
        }
        return time;;
    }
};