class Solution {
public:
    int dx[8] = {-2,-1,1,2,2,1,-1,-2};
    int dy[8] = {1,2,2,1,-1,-2,-2,-1};
    int minKnightMoves(int x, int y) {
        queue<pair<int,int>> movesQueue;
        vector<vector<bool>> visitedPositions(607, vector<bool> (607, false));

        movesQueue.push({0,0});
        visitedPositions[0][0] = true;

        int steps = 0;
        while (!movesQueue.empty()){
            int levelSize = movesQueue.size();
            while(levelSize--) {
                auto [currentRow, currentCol] = movesQueue.front();
                movesQueue.pop();
                if (currentRow == x and currentCol == y) return steps;
                for (int idx = 0 ; idx < 8; idx++) {
                    int nextRow = currentRow + dx[idx];
                    int nextCol = currentCol + dy[idx];

                    if (!visitedPositions[nextRow + 302][nextCol+302]){   
                        visitedPositions[nextRow + 302][nextCol+302] = true;
                        movesQueue.push({nextRow, nextCol});
                    }
                }
            }
            steps++;
        }

        return -1;
    }
};