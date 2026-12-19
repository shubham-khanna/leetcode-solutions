class Solution {
public:
    vector<int> constructTransformedArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        
        for(int i = 0;i<n;i++){
            int shift = nums[i];
            shift = (i+shift) % n;
            if(shift < 0) shift += n;
            ans[i] = nums[shift];
        }
        return ans;
    }
};