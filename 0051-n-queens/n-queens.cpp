class Solution {
public:
    vector<vector<string>> solutions;
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n);
        string s(n, '.');
        for(int i=0;i<n;i++)
        {
            board[i]=s;
        }
        unordered_set<int> cols,antidiagonals,diagonals;
        backtrack(0,n,cols,antidiagonals,diagonals,board);
        return solutions;
    }

    void backtrack(int row, int n, unordered_set<int>& cols, unordered_set<int>& antidiagonals, unordered_set<int>& diagonals, vector<string>& board)
    {
        if (row == n)
        {
            // return 1;
            solutions.push_back(board);
        }

        for(int col = 0; col<n; col++)
        {
            int curDiagonal = row+col;
            int curAntiDiagonal = row-col;

            if (cols.find(col) != cols.end() ||
                antidiagonals.find(curAntiDiagonal) != antidiagonals.end() ||
                diagonals.find(curDiagonal) != diagonals.end()) {
                continue;
            }

            board[row][col] = 'Q';
            cols.insert(col);
            antidiagonals.insert(curAntiDiagonal);
            diagonals.insert(curDiagonal);
            backtrack(row+1, n, cols, antidiagonals, diagonals, board);
            board[row][col] = '.';
            cols.erase(col);
            antidiagonals.erase(curAntiDiagonal);
            diagonals.erase(curDiagonal);
        }
    }
};