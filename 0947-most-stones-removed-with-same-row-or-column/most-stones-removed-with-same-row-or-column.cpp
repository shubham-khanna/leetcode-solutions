class DSU {
public:
    vector<int> parent, rankv, size;

    DSU(int n) {
        parent.resize(n);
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
    
    void unionBySize(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (size[px] < size[py]) {
            parent[px] = py;
            size[py] += size[px];
        } else {
            parent[py] = px;
            size[px] += size[py];
        }
    }
};

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        DSU dsu(n);

        for (int i = 0;i<n; i++){
            for(int j = i+1; j<n; j++){
                if (stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1]) {
                    dsu.unionByRank(i,j);
                }
            }
        }

        int components = 0;
        for (int i = 0; i < n; i++) {
            if (dsu.find(i) == i) {
                components++;
            }
        }
        // n1 - 1 + n2 - 1 + n3 - 1 + ...
        // (n1 + n2 + ...) - (1 + 1 + ...) = n - components
        return n - components;
    }
};