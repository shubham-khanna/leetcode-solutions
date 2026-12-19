class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
   int col0 = false, row0 = false, n = matrix.size(), m = matrix[0].size();

    for(int i=0;i<n;i++) if(matrix[i][0]==0) col0 =true;
    for(int i=0;i<m;i++) if(matrix[0][i]==0) row0 =true;
    
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<m;j++)
        {
            if(matrix[i][j]==0)
            {
                matrix[i][0] = 0;
                matrix[0][j] = 0;                
            }
        }
    }
             
    for(int j=1;j<m;j++)
    {
        for(int i=1;i<n;i++)
        {
            if(matrix[0][j]==0 or matrix[i][0]==0)
            {
                matrix[i][j]=0;
            }
        }
    }
        
    if(col0)
    {
        for(int i=0;i<n;i++)
        {
            matrix[i][0]=0;
        }
    }
     
    if(row0)
    {
        for(int i=0;i<m;i++)
        {
            matrix[0][i]=0;
        }
    }

    }
};