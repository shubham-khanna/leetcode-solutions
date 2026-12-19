class Solution {
public:
    void backtrack(int idx, vector<int>& cur, vector<vector<int>>& ans, vector<int>& nums)
    {
        ans.push_back(cur);

        for(int i=idx; i<nums.size(); i++) 
        {
            cur.push_back(nums[i]);
            backtrack(i+1, cur, ans, nums);
            cur.pop_back();
        }
    }
        
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> cur;
        vector<vector<int>> ans;
        backtrack(0, cur, ans, nums);
        return ans;
    }
};