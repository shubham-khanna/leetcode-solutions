class Solution {
public:
    int totalNQueens(int n) {
        unordered_set<int> cols,antidiagonals,diagonals;
        return backtrack(0,n,cols,antidiagonals,diagonals);
    }

    int backtrack(int row, int n, unordered_set<int>& cols, unordered_set<int>& antidiagonals, unordered_set<int>& diagonals)
    {
        if (row == n)
        {
            return 1;
        }

        int solutions = 0;
        for(int col = 0; col<n; col++)
        {
            int curDiagonal = row+col;
            int curAntiDiagonal = row-col;

            if (cols.find(col) != cols.end() ||
                antidiagonals.find(curAntiDiagonal) != antidiagonals.end() ||
                diagonals.find(curDiagonal) != diagonals.end()) {
                continue;
            }

            cols.insert(col);
            antidiagonals.insert(curAntiDiagonal);
            diagonals.insert(curDiagonal);
            solutions += backtrack(row+1, n, cols, antidiagonals, diagonals);
            cols.erase(col);
            antidiagonals.erase(curAntiDiagonal);
            diagonals.erase(curDiagonal);
        }
        return solutions;
    }
};