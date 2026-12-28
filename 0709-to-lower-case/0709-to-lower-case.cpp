class Solution {
public:
    string toLowerCase(string s) {
        
        for(auto&c : s){
            c= static_cast<char>(tolower(c));
        }
        return s;
    }
};