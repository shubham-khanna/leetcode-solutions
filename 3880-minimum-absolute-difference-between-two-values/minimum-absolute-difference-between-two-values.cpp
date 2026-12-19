class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int ans = INT_MAX;
        int n = nums.size();
        for (int i=0;i<n;i++){
            for(int j=i+1;j<n;j++) {
                    if((nums[i] == 1 and nums[j]==2) || (nums[i] == 2 and nums[j]==1))
                        {
                             // cout<<i<<" "<<j<<endl;
                        
                            ans = min(ans, abs(i-j));
                        }
                }
            }
        return ans == INT_MAX ? -1: ans;
    }
};