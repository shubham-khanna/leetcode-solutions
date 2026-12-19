class Solution {
public:
    vector<int> baseUnitConversions(vector<vector<int>>& conversions) {
        const int MOD = 1e9 + 7;
        
        int maxNode = 0;
        for (const auto& conv : conversions) {
            maxNode = max({maxNode, conv[0], conv[1]});
        }
        
        vector<vector<pair<int, int>>> graph(maxNode + 1);  
        for (const auto& conv : conversions) {
            int u = conv[0], v = conv[1], w = conv[2];
            graph[u].emplace_back(v, w);
        }
    
        vector<int> baseUnitConversion(maxNode + 1, 0);
        baseUnitConversion[0] = 1;
    
        queue<int> q;
        q.push(0);
    
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (const auto& [v, w] : graph[u]) {
                baseUnitConversion[v] = (1LL * baseUnitConversion[u] * w) % MOD;
                q.push(v);
            }
        }
        return baseUnitConversion;
    }
};
