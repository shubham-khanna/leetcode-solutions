class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        int n = mat.size(), m = mat[0].size();
        k = k % m;
        vector<vector<int>> x(mat.begin(),mat.end());
        for(int i = 0;i<n;i++){
            if(i%2 == 0){
                reverse(x[i].begin(),x[i].end());
                reverse(x[i].begin(),x[i].begin() + k);
                reverse(x[i].begin()+k,x[i].end());
            }
            else{
                int j = -k + m;
                reverse(x[i].begin(),x[i].end());
                reverse(x[i].begin(),x[i].begin() + j);
                reverse(x[i].begin() + j,x[i].end());
            }
        }
        return x == mat;
    }
};