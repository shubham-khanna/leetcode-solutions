class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int ans = 0;
        for (auto num : nums){
            string snum = to_string(num);
            for (auto ch: snum){
                if (ch == (char)(digit + '0')){
                    ans++;
                }
            }
        }
        return ans;
    }
};