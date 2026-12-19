class Solution {
public:
    int minLength(vector<int>& nums, int k) {
        int n = nums.size();
        long long sum = 0;
        int ans = INT_MAX;
        vector<int> f(100001, 0);
        int l = 0;
        for (int r = 0;r<n;r++) {
            if (f[nums[r]]==0) {
                sum+=nums[r];
            }
            ++f[nums[r]];
            while (sum >= k) {
                ans = min(ans,r-l+1);
                --f[nums[l]];
                if (f[nums[l]]==0) {
                    sum-=nums[l];
                }
                l++;
            }
        }
        return (ans == INT_MAX ? -1 : ans);
    }
};
