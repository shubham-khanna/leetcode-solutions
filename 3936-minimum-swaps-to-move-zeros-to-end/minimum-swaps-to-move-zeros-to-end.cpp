class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int zeros = 0;
        for (int i=0;i < nums.size(); i++) {
            if (nums[i] == 0)
            {
                zeros++;
            }
        }
        int ans = 0;
        for (int i = nums.size()-1; i >= 0, zeros > 0 ; i-- , zeros--) {
            if (nums[i] != 0)
            {
                ans++;
            }
        }
        return ans;
    }
};