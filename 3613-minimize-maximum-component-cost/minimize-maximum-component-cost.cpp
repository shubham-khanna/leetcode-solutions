class DSU {
public:
    vector<int> parent, rankv, size, cost;
    DSU(int n) {
        parent.resize(n);
        cost.resize(n);
        rankv.resize(n, 0);
        size.resize(n, 1); 
        for (int i = 0; i < n; i++) parent[i] = i;
    }

    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]); // path compression
    }

    void unionByRank(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (rankv[px] < rankv[py]) {
            parent[px] = py;
        } else if (rankv[px] > rankv[py]) {
            parent[py] = px;
        } else {
            parent[py] = px;
            rankv[px]++;
        }
    }
    
    void unionBySize(int x, int y, int w) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (size[px] < size[py]) {
            parent[px] = py;
            size[py] += size[px];
            cost[py] = max(w, cost[py]);
        } else {
            parent[py] = px;
            size[px] += size[py];
            cost[px] = max(w, cost[px]);
        }
    }
};

class Solution {
public:
    int minCost(int n, vector<vector<int>>& edges, int k) {
        if (k>=n) return 0;
        sort(edges.begin(), edges.end(), [](auto &a, auto &b) {
            return a[2] < b[2];
        });

        DSU dsu(n);

        int components = n;
        for (auto &e : edges) {
            int u = e[0], v = e[1], w = e[2];
            if (dsu.find(u) != dsu.find(v)) {
                dsu.unionBySize(u, v, w);
                components--;
            }
            if(components == k) break;
        }

        unordered_set<int> upars;
        for (int i=0; i<n; i++)
        {
            upars.insert(dsu.find(i));
        }

        int cst = 0;
        for(auto it: upars){
            cst= max(cst,dsu.cost[it]);
        }

        return cst;
    }
};