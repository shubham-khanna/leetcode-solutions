class Solution {
public:
    vector<int> debts;
    int minTransfers(vector<vector<int>>& transactions) {
        unordered_map<int,int> mp;
        for(auto i: transactions)   
        {
            int lender = i[0];
            int borrower = i[1];
            int amount = i[2];
            
            mp[lender] -= amount;
            mp[borrower] += amount;
        }
        for(auto i: mp)
        {
            if(i.second!=0)
            {
                debts.push_back(i.second);
            }
        }
        return dfs(0);
    }

    int dfs(int start)
    {
        int res = INT_MAX;
        while(start<debts.size() and debts[start]==0) start++;
        for(int i=start+1;i<debts.size();i++)
        {
            if(debts[i]*debts[start]<0)
            {
                debts[i]+=debts[start];
                res = min(res,1+dfs(start+1));
                debts[i]-=debts[start];
            }
        }
        return res==INT_MAX ? 0 : res;
    }
};