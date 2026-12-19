class Solution {
public:
    static bool compare(pair<int,int> p1, pair<int,int> p2)
    {
        return p1.second>p2.second;
    }
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        vector<int> adj[n];
        for(auto i: roads)
        {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<pair<int,int>> vp;
        for(int i=0;i<n;i++)
        {
           vp.push_back({i,adj[i].size()});
        }
        sort(vp.begin(),vp.end(),compare);
        long long ans = 0ll;
        vector<int> val(n);
        for(int i = 0;i<n;i++)
        {
            val[vp[i].first] = n-i;
        }
        // for(int i =0;i<n;i++)
        // {
        //     // cout<<i<<" "<<vp[i].first<<" "<<vp[i].second<<endl;
        //     cout<<i<<" "<<val[i]<<endl;
        // }
        for(int i = 0;i<n;i++)
        {
            for(auto j: adj[i])
            {
                ans += (val[i]+val[j]);
            }
        }
        return ans/2;
    }
};