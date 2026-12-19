class Solution {
public:
    bool checkhor(vector<vector<int>>& mat, int i, int j){
        for(int k = 0; k < mat[0].size(); k++){
            if(mat[i][k] == 1 && k != j) return false;
        }
        return true;
    }
    bool checkver(vector<vector<int>>& mat, int i, int j){
        for(int k = 0; k < mat.size(); k++){
            if(mat[k][j] == 1 && k != i) return false;
        }
        return true;
    }   
    int numSpecial(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size(), cnt = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(mat[i][j] == 1 &&checkhor(mat,i,j) && checkver(mat,i,j)) cnt++;
            }
        }
        return cnt;
    }
};