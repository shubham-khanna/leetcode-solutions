class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if (source == target) return 0;

        // create stopToRoutes
        unordered_map<int, vector<int>> stopToRoutes;
        unordered_set<int> visitedRoutes;

        int n = routes.size();
        for (int routeIdx = 0; routeIdx < n; routeIdx++) {
            for (auto stop : routes[routeIdx]) {
                stopToRoutes[stop].push_back(routeIdx);
            }
        }

        // BFS multisource init
        queue<int> routesQueue;
        for (auto routeIdx : stopToRoutes[source]) {
            routesQueue.push(routeIdx);
        }

        // BFS
        int busesCount = 1;
        while (!routesQueue.empty()) {
            int levelSize = routesQueue.size();
            while (levelSize--) {
                int currentRoute = routesQueue.front(); routesQueue.pop();
                visitedRoutes.insert(currentRoute);

                for (auto stop : routes[currentRoute]) {
                    if (stop == target) return busesCount;
                    for (auto nextRoute: stopToRoutes[stop]){
                        if (!visitedRoutes.count(nextRoute)) {
                            routesQueue.push(nextRoute);
                            visitedRoutes.insert(nextRoute);
                        }
                    }
                }
            }
            busesCount++;
        }
        return -1;
    }
};