class Solution {
public:
    int maxSum(vector<int>& nums) {
        unordered_set<int> seen;
        int ans = INT_MIN, n = nums.size();
        if(nums.size() == 1) return nums[0];
        for (int i = 0; i < n; i++) {
        int mx = nums[i], mn = INT_MAX;
        unordered_set<int> seen;
        seen.insert(nums[i]);
        for (int j = i+1; j < n; j++) {
            if (seen.find(nums[j]) != seen.end()) continue;
            if(nums[j] < 0) continue;
            seen.insert(nums[j]);
            mx += nums[j];
            ans = max(ans, mx);
        }
        ans = max(ans,mx);
        }
        return ans;
    }
};