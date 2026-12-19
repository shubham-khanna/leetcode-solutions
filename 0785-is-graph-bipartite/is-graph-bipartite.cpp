class Solution {
public:
    bool dfs(int node, int col, vector<int>& color, vector<vector<int>>& graph) {
        color[node] = col;
        for (auto nei: graph[node]){
            if (color[nei] == -1) { // not vis - coloring with opp color
                if (!dfs(nei, 1-col, color, graph)) return false;
            }
            else if(color[nei]==col) { // already same colored back edge
                return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n,-1); // use color for vis also -1 means not visited
        for(int i=0; i<n; i++) {
            if(color[i]==-1){
                if(!dfs(i,0, color, graph)){
                    return false;
                }
            }
        }
        return true;
    }
};