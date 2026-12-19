class DSU {
    vector<int> parent, rnk;
    int numComponents;

 public: 
    DSU(int size) {
        parent.assign(size, -1);
        rnk.assign(size, 0);
        numComponents = 0;
    }

    int find(int x) {
        if (parent[x] == -1) return -1; //no parent
        //std code
        if (parent[x] != x) parent[x] = find(parent[x]); 
        return parent[x];
    }

    void unionSet(int x, int y) {
        int px = find(x), py = find(y);
        if (px == -1 || py == -1 || px == py) return; //extra check to avoid union
        //std code
        if (rnk[px] < rnk[py]) swap(px, py);
        parent[py] = px;
        if (rnk[px] == rnk[py]) rnk[px]++;
        numComponents--;
    }

    void addLand(int x){
        if (parent[x] != -1) return; 
        parent[x] = x;
        numComponents++;
    }

    bool isLand(int x) { return parent[x] != -1; }

    int numIslands() { return numComponents;}
};

class Solution {
public:
    vector<int> numIslands2(int m, int n, vector<vector<int>>& positions) {
        const int dr[] = {-1, 1, 0, 0};
        const int dc[] = {0, 0, -1, 1};

        DSU dsu(m * n);
        vector<int> answer;
        answer.reserve(positions.size());

        for (const auto& position : positions) {
            int row = position[0], col = position[1];
            int landIdx = row * n + col;
            dsu.addLand(landIdx); // add land

            for (int d = 0; d < 4; d++) {
                int nrow = row + dr[d];
                int ncol = col + dc[d];
                if (nrow < 0 || nrow >= m || ncol < 0 || ncol >= n) continue;
                int neighborIdx = nrow * n + ncol;
                // union if neighbor is land
                if (dsu.isLand(neighborIdx)) { // union if nbr is land 
                    dsu.unionSet(landIdx, neighborIdx);
                }
            }
            answer.push_back(dsu.numIslands());
        }
        return answer;
    }
};