class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int ans=0;
        int ans1=0;
        int  ans2=0;
        if(n%2) {
            for(auto num: nums){
                ans += abs(num-nums[n/2]);
            }
            return ans;
        }
        else
        {
            for(auto num: nums){
                ans1 += abs(num-nums[n/2]);
                ans2 += abs(num-nums[(n/2)-1]);
            }
            return max(ans1,ans2);
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna