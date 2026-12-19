class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        vector<vector<int>> result(2);
        unordered_map<int,int> winners;
        unordered_map<int,int> losers;
        
        for(auto i: matches)
        {
            winners[i[0]]++;
            losers[i[1]]++;
        }
        vector<int> winlist;
        vector<int> loslist;
        
        for(auto i: winners)
        {
            if(losers.find(i.first)==losers.end())
            {
                winlist.push_back(i.first);
            }
        }
        
        for(auto i: losers)
        {
            if(i.second == 1)
            {
                loslist.push_back(i.first);
            }
        }
        sort(winlist.begin(),winlist.end());
        for(auto i: winlist)
        {
            result[0].push_back(i);
        }
        
        sort(loslist.begin(),loslist.end());
        for(auto i: loslist)
        {
            result[1].push_back(i);
        }
        
        return result;
    }
};