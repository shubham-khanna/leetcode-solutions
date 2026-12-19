class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses);
        vector<vector<int>> adj(numCourses);
        for (auto prerequisite : prerequisites) {
            adj[prerequisite[1]].push_back(prerequisite[0]);
            indegree[prerequisite[0]]++;
        }

        queue<int> q;
        // Push all the nodes with indegree zero in the queue.
        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> topologicalOrder;
        while (!q.empty()){
            int node = q.front();
            q.pop();
            topologicalOrder.push_back(node);
            for (auto nbr : adj[node]) {
                if (--indegree[nbr] == 0){
                    q.push(nbr);
                }
            }
        }

        return topologicalOrder.size() == numCourses ? topologicalOrder : vector<int>();
    }
};