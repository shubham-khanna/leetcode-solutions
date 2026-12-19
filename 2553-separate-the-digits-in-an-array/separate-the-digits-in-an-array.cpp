class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> ans; int ptr = 0;
        for(auto x : nums){
            int cnt = 0;
            while(x > 0){
                ans.push_back(x % 10);
                x /= 10;
                cnt++;
            }
            reverse(ans.begin() + ptr, ans.end());
            ptr += cnt;
        }
        return ans;
    }
};