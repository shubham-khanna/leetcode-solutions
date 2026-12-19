class DisjointSet {
public:
    vector<int> parent;
    vector<int> rank;
    vector<int> size;
    DisjointSet(int n) {
        parent.resize(n);
        rank.resize(n,0);
        size.resize(n,1);
        for(int i=0; i<n; i++) parent[i] = i;
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unionByRank(int x, int y){
        int px = find(x);
        int py = find(y);
        if (px == py) return;
        if (rank[px] < rank[py]) {
            parent[px] = py;
        } else if (rank[px] > rank[py]) {
            parent[py] = px;
        } else {
            parent[py] = px;
            rank[px]++;
        }
    }

    void unionBySize(int x, int y){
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
    int largestIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        DisjointSet ds(rows * cols);

        vector<int> rowDirections = {1, -1, 0, 0};
        vector<int> columnDirections = {0, 0, 1, -1};

        for (int currentRow = 0; currentRow < rows; currentRow++) {
            for (int currentCol = 0; currentCol < cols; currentCol++) {

                if (grid[currentRow][currentCol] == 1) {
                    int currentNode = (currentRow * cols) + currentCol;
                    for (int direction = 0; direction < 4; direction++) {
                        int neighborRow = currentRow + rowDirections[direction];
                        int neighborCol = currentCol + columnDirections[direction];
                        if (isValid(neighborRow, neighborCol, rows, cols) and grid[neighborRow][neighborCol] == 1) {
                                int neighborNode = (neighborRow * cols) + neighborCol;
                                ds.unionBySize(currentNode, neighborNode);  // union 
                        }
                    }
                }
            }
        }

        int maxIslandSize = 0;
        bool hasZero = false;
        unordered_set<int> uniqueRoots;
        for (int currentRow = 0; currentRow < rows; currentRow++)
        {
            for (int currentCol = 0; currentCol < cols; currentCol++) 
            {
                uniqueRoots.clear();
                if (grid[currentRow][currentCol] == 0) {
                     hasZero = true;  
                    int currentIslandSize = 1;
                    int currentNode = (currentRow * cols) + currentCol;

                    for (int direction = 0; direction < 4; direction++) {
                        int neighborRow = currentRow + rowDirections[direction];
                        int neighborCol = currentCol + columnDirections[direction];
                        if (isValid(neighborRow, neighborCol, rows, cols) and grid[neighborRow][neighborCol] == 1) {
                                int neighborNode = (neighborRow * cols) + neighborCol;
                                int root = ds.find(neighborNode);
                                uniqueRoots.insert(root);
                        }
                    }
                    for (auto& root: uniqueRoots){
                        currentIslandSize += ds.size[root];
                    }
                    maxIslandSize = max(maxIslandSize, currentIslandSize);
                }
            }
        }

        if (!hasZero) return rows*cols;
        return maxIslandSize;
    }

    bool isValid(int row, int col, int rows, int cols){
        return row >= 0 and row < rows and col < cols and col >= 0;
    }
};