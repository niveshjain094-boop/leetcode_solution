class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count =0;
        for(int i=0 ; i<hamsters.size();i++){
            if(hamsters[i ]=='H') count++;
            else count=0; 
            if(count==3) return -1;
        }
        
        int food=0;
        int n = hamsters.size()-1;
        if(n>0) {
            if(hamsters[n]=='H'&&hamsters[n-1]=='H') return -1;
            else if(hamsters[0]=='H' && hamsters[1]=='H') return -1;
        }

        if(n==0 && hamsters[0]=='H') return -1;
        if(hamsters[0]=='H') {
            hamsters[1]='F';
            food++;
        }
         if(hamsters[n]=='H' && hamsters[n-1]=='.') {
            hamsters[n-1]='F';
            food++;
        }
        

        for(int i=1 ; i<hamsters.size()-1;i++){
             if(hamsters[i]=='H'){
                 if(hamsters[i-1]=='.'&& hamsters[i+1]=='.'){
                    hamsters[i+1]='F';
                    food++;
                }
                else if(hamsters[i-1]=='.'&& hamsters[i+1]=='H'){
                          hamsters[i-1]='F';
                          food++;
                }
                else if(hamsters[i-1]=='H'&& hamsters[i+1]=='.'){
                    hamsters[i+1]='F';
                    food++;
                }
             } 
        }
        return food;
    }
};