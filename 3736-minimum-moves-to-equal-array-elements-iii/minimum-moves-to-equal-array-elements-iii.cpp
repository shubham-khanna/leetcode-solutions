class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxm = *max_element(nums.begin(), nums.end());
        int ans = 0;
        for (auto num: nums) {
            ans += maxm - num;
        }
        return ans;
    }
};