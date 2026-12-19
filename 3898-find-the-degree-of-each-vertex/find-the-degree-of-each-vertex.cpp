class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> res;
        for (int i = 0; i<n; i++) {
            int cnt = 0;
            for (int j = 0; j<n; j++) {
                if (i!=j and matrix[i][j]==1) cnt++;
            }
            res.push_back(cnt);
        }
        return res;
    }
};