class Solution {
public:
    int minimumCost(int n, vector<vector<int>>& highways, int discounts) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto edge: highways){
            adj[edge[0]].push_back({edge[1],edge[2]});
            adj[edge[1]].push_back({edge[0],edge[2]});
        }
        
        vector<int> discount(n, INT_MAX);
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({0, 0, 0}); // dist, src, discount
        
        while(!pq.empty())
        {
            auto temp = pq.top();
            pq.pop();
            int dist = temp[0];
            int node = temp[1];
            int disc = temp[2];
            if (disc >= discount[node] || disc > discounts) continue;
            discount[node] = disc;
            if (node == n-1) return dist;
            for (auto& [nbr, price] : adj[node]){    
                pq.push({dist + price, nbr, disc});
                if (disc < discounts) pq.push({dist + (price/2), nbr, disc + 1}); 
            }   
        }
        return -1;
    }
};