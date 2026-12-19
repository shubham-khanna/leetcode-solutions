class Solution {
public:
    long long maximumValue(int n, int s, int m) {
        if (n<2) return s;

        long long k = n & ~1LL;
        long long k_2 = k/2;
        return s + (k_2*m) - (k_2-1);
    }
};