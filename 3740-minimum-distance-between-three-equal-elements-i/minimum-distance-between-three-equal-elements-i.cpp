class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int n = nums.size(),ans = INT_MAX;

        for(int i = 0;i<n;i++){
            for(int j = 0;j<n;j++){
                if(j == i) continue;
                for(int k = 0;k<n;k++){
                    if(k == j || k == i) continue;
                    if(nums[i] == nums[j] && nums[i] == nums[k]){
                        ans = min(ans, abs(i-j) + abs(j - k) + abs(k - i));
                    }
                }
            }
        }
        if(ans == INT_MAX) return -1;
        return ans;
    }
};