class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int temp = nums[0],ans = nums[0];
        for(int i = 1;i<nums.size();i++){
            temp = max(nums[i],temp + nums[i]);
            ans = max(temp,ans);
        }
        return ans;
    }
};