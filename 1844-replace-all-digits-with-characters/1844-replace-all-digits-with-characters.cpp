class Solution {
    private:
    char shift(char a, int num){
            int digit = static_cast<int>(a)+num;
            return static_cast<char>(digit);
        }
public:
    string replaceDigits(string s) {
        char c='0';
        for(int i=0 ; i<s.length();i+=2){
            c= shift(s[i],s[i+1]-'0');
             s[i+1]=c;
        }
        return s;
    }
};