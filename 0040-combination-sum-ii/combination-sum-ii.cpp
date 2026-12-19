class Solution {
public:
    void f(int idx, vector<int> &ds,vector<vector<int>> &res, vector<int> &candidates, int target)
    {
        if(target==0)
        {
            res.push_back(ds);
            return;
        }
        
        for(int i = idx;i<candidates.size();i++)
        {
            if(i>idx and candidates[i]==candidates[i-1]) continue;
            if(candidates[i]>target) break;
            
            ds.push_back(candidates[i]);
            f(i+1,ds,res,candidates,target-candidates[i]);
            ds.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> ds;
        vector<vector<int>> res;
        f(0,ds,res,candidates,target);
        return res;
    }
};