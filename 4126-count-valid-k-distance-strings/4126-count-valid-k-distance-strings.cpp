class Solution {
public:
    int countValidStrings(int n, int k) {
        long long sum = 1;
        const int mod = 1e9 + 7;

        for (int i = 0; i < k; i++)
            sum = (sum * 26) % mod;

        for (int i = k; i < n; i++)
            sum = (sum * 25) % mod;

        return sum;
    }
};