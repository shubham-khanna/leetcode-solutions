class Solution {
public:
    bool dfs(int i, int j, int cur, int m, int n, vector<vector<char>>& board, string word) {
        if (cur == word.size()) return true;

        if (i < 0 || i >=m || j < 0 || j >= n || board[i][j] != word[cur]) return false;

        char temp = board[i][j];
        board[i][j] = '#'; // mark visited
        
        bool found = (dfs(i+1, j, cur+1, m, n, board, word) || 
            dfs(i, j+1, cur+1, m, n, board, word) || 
            dfs(i-1, j, cur+1, m, n, board, word) || 
            dfs(i, j-1, cur+1, m, n, board, word));
        
        board[i][j] = temp; // restore
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        for (int i = 0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (dfs(i,j,0,m,n,board,word)) return true;
            }
        }
        return false;
    }
};