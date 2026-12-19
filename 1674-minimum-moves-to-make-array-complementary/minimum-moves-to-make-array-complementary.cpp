class Solution {
public:
    int minMoves(vector<int>& nums, int limit) {
        
        int n = nums.size();
        
        vector<int> diff(2 * limit + 5, 0);
        
        for(int i = 0; i < n / 2; i++){
            
            int a = nums[i];
            int b = nums[n - 1 - i];
            
            int l = min(a, b) + 1;
            int r = max(a, b) + limit;
            int sum = a + b;
            
            diff[2] += 2;
            
            diff[l] -= 1;
            diff[r + 1] += 1;
            
            diff[sum] -= 1;
            diff[sum + 1] += 1;
        }
        
        int ans = 1e9;
        int cur = 0;
        
        for(int s = 2; s <= 2 * limit; s++){
            
            cur += diff[s];
            
            ans = min(ans, cur);
        }
        
        return ans;
    }
};