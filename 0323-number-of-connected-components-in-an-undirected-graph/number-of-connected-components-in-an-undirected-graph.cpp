class Solution {
public:
    void dfs(int src, int n, vector<int> adjList[], vector<int>& visited)
    {
        visited[src] = 1;
        for (auto it: adjList[src]) {
            if (!visited[it]) {
                dfs(it,n,adjList,visited);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        if (n==0) return 0;

        vector<int> adjList[n];
        vector<int> visited(n);
        for(int i=0; i<edges.size(); i++) {
            adjList[edges[i][0]].push_back(edges[i][1]);
            adjList[edges[i][1]].push_back(edges[i][0]);
        }

        int count = 0;
        for(int i=0; i<n; i++) {
            if (!visited[i]){
                dfs(i,n,adjList,visited);
                count++;
            }
        }

       return count;
    }
};