class Solution {
public:
    int reverseBits(int n) {
        int ans = 0;       
        string s = bitset<32>(n).to_string();
        long long pwr = 1;

        for(int i = 0;i<s.size();i++){
            ans += (s[i] - '0') * pwr;
            pwr *= 2;
        }
        
        return ans;

    }
};