class Solution {
    class Node {
        int row;
        int col;
        Node(int row,int col) {
            this.row = row;
            this.col = col;
        }
    }
    public static void dfs(int i, int j, char[][] grid, int n, int m)
    {
        if(i>=n || j>=m || i<0 || j<0 || grid[i][j] != '1')
            return;

        grid[i][j] = '2';
        dfs(i+1,j,grid,n,m);
        dfs(i,j+1,grid,n,m);
        dfs(i-1,j,grid,n,m);
        dfs(i,j-1,grid,n,m);
    }
    public int numIslands(char[][] grid) {
        int n = grid.length;
        int m = grid[0].length;

        int numIslands = 0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j] == '1')
                {
                    numIslands++;
                    // dfs(i,j,grid,n,m);
                    Queue<Node> neighbors = new LinkedList<>();
                    neighbors.offer(new Node(i,j));
                    
                    while(!neighbors.isEmpty())
                    {
                        Node p = neighbors.poll();
                        int row = p.row;
                        int col = p.col;
                        
                        if (row - 1 >= 0 && grid[row-1][col] == '1') {
                          neighbors.offer(new Node(row-1, col)); grid[row-1][col] = '0';
                        }
                        if (row + 1 < n && grid[row+1][col] == '1') {
                          neighbors.offer(new Node(row+1, col)); grid[row+1][col] = '0';
                        }
                        if (col - 1 >= 0 && grid[row][col-1] == '1') {
                          neighbors.offer(new Node(row, col-1)); grid[row][col-1] = '0';
                        }
                        if (col + 1 < m && grid[row][col+1] == '1') {
                          neighbors.offer(new Node(row, col+1)); grid[row][col+1] = '0';
                        }
                    }

                }
            }
        }
        return numIslands;
    }
}