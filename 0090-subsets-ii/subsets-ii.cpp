class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>  res;
        vector<int> cur;
        sort(nums.begin(), nums.end());
        solve(0,cur,nums,res);
        return res;
    }
    void solve(int idx, vector<int>& cur, vector<int>& num, vector<vector<int>>& res)
    {
        res.push_back(cur);

        for(int i=idx; i<num.size(); i++)
        {
            if(i>idx and num[i]==num[i-1]) continue;
            cur.push_back(num[i]);
            solve(i+1, cur, num, res);
            cur.pop_back();
        }
    }
};