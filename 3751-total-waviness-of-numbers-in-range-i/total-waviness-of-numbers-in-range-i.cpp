class Solution {
public:
    int waviness(int num) {
        string s = to_string(num);
        int n = s.length();
        int peak = 0;
        int valley =0;
        for(int i=1;i<n-1;i++)
        {
            if (s[i] > s[i-1] and s[i] > s[i+1]) peak++;
            if (s[i] < s[i-1] and s[i] < s[i+1]) valley++;
        }
        return peak + valley;
    }
    int totalWaviness(int num1, int num2) {
        int ans =0;
        for(int i=num1; i<=num2; i++) {
            // cout<<waviness(i)<<endl;
            ans += waviness(i);
        }
        return ans;
    }
};