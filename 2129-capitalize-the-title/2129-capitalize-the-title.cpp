class Solution {
public:
    string capitalizeTitle(string title) {
        string s="";
        string final="";
        for(int i=0 ; i<title.length();i++){
            if(title[i]==' ') continue;
            while(title[i]!=' ') { 
                
                s+=tolower(title[i]);
                if(i==title.length()-1) break;
                i++;
               
            }
            if(s.length()>2){
                s[0]=toupper(s[0]);
                final+=s;
                s="";
            }
            else{
                 final +=s;
                 s="";
            }
            
        }
        int j=0;
        for(int i=0 ; i<title.length();i++){
            if(title[i]==' ') continue;
            else{
             title[i]=final[j];
             j++;
            }
        }
        return title;
    }
};