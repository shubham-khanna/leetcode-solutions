class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans = 0;
        for (int i = 0; i<n; i++) {
            int maxm = nums[i], minm = nums[i];
            for (int j = i; j < n; j++) {
                 maxm = max(maxm, nums[j]);
                 minm = min(minm, nums[j]);

                ans +=  (double)maxm/minm;
            }
        }
        return ans;
    }
};