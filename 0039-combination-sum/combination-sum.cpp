class Solution {
public:
    vector<vector<int>> res;
    void solve(int idx, vector<int>& ds, vector<int>& candidates, int target)
    {
        if (idx == candidates.size())
        {
            if(target == 0)
            {
                res.push_back(ds);
            }
             return;
        }
        if(candidates[idx] <= target)
        {
            ds.push_back(candidates[idx]);
            solve(idx, ds, candidates, target - candidates[idx]);
            ds.pop_back();
        }
        solve(idx+1, ds, candidates, target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> ds;
        solve(0,ds,candidates, target);
        return res;
    }
};