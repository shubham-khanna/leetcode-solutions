class Solution {
public:
    bool static compare(vector<int>& cost1,vector<int>& cost2)
    {
        return cost1[0]-cost1[1]<cost2[0]-cost2[1];
    }
    int twoCitySchedCost(vector<vector<int>>& costs) {
        sort(costs.begin(),costs.end(),compare);
        int n = costs.size();
        int cost = 0;
        for(int i=0;i<n;i++)
        {
            if(i<n/2)
            {
                cost+=costs[i][0];
            }
            else
            {
                cost+=costs[i][1];
            }
        }
        return cost;
    }
};