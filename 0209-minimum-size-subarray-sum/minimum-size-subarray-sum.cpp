class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MAX;
        int left = 0;
        int csum = 0;
        for (int i = 0; i < n; i++) {
            csum+=nums[i];
            while(csum>= target)
            {
                ans = min(ans,i+1-left);
                csum-=nums[left++];
            }
        }
        return (ans != INT_MAX) ? ans : 0;
    }
};