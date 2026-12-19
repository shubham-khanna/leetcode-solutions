class Solution {
public:
    int dfs(vector<vector<int>>& adjList, vector<int>& informTime, int cur){
        int maxChildTime = 0;
        for(int child : adjList[cur]){
            maxChildTime = max(maxChildTime, dfs(adjList, informTime, child));
        }
        return informTime[cur] + maxChildTime;
    }
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> adjList(n); 
        for(int i=0; i<n; i++) {
            if(manager[i]!=-1) {
                adjList[manager[i]].push_back(i);
            }
        }
        return dfs(adjList, informTime, headID);
    }
};