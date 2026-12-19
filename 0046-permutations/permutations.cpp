class Solution {
public:
    void backtrack(vector<int>& cur, vector<vector<int>>& ans, vector<int>& nums)
    {
        if (cur.size()==nums.size()) 
        {
            ans.push_back(cur);
            return;
        }

        for(auto num: nums)
        {
            if(find(cur.begin(), cur.end(), num) == cur.end())
            {
                cur.push_back(num);
                backtrack(cur, ans, nums);
                cur.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>  ans;
        vector<int> cur;
        backtrack(cur, ans, nums);
        return ans;
    }
};