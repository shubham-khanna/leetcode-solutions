class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxl = 0;
        int l = 2;
        for(int i=2;i<n;i++) {
            if (nums[i-1] + nums[i-2] == nums[i]) {
                l++;
            }
            else 
            {
                l=2;
            }
            maxl = max(maxl, l);
            cout<<i<<" "<<maxl<<endl;
        }
        return maxl;
    }
};