class Solution {
public:
    unordered_map<string, multiset<string>> graph;
    vector<string> result;
    void dfs(string src) {
        while(!graph[src].empty()) {
            string next = *graph[src].begin();
            graph[src].erase(graph[src].begin());
            dfs(next);
        }
        result.push_back(src);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for (auto t: tickets){
            graph[t[0]].insert(t[1]);
        }
        dfs("JFK");
        reverse(result.begin(), result.end());
        return result;
    }
};