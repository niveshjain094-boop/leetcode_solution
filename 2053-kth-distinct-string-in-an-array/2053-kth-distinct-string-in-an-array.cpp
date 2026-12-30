class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for (const string& word : arr) {
            mp[word]++;
        }

        for (const string& word : arr) {
            if (mp[word] == 1) {
                k--;
                if (k == 0) {
                    return word;
                }
            }
        }

        return "";
    }
};
