class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<cards.size();i++)
        {
            mp[cards[i]].push_back(i);
        }
        int minm = INT_MAX;
        bool flag = false;
        for(auto i: mp)
        {
            vector<int> ids = i.second;
            if(ids.size()>1)
            {
                flag = true;
                int len = 0;
                for(int i=0;i<ids.size()-1;i++)
                {
                    len = ids[i+1]-ids[i]+1;
                    minm = min(minm,len);
                    // cout<<len<<" "<<ids[i+1]<<" "<<ids[i]<<endl;
                }
            }
        }
        if(flag) return minm;
        return -1;
    }
};