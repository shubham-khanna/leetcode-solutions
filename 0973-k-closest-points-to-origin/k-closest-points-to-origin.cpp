class Solution {
public:
    static bool compareDistance(vector<int> i1, vector<int> i2) 
    { 
        return (sqrt(i1[0]*i1[0]+i1[1]*i1[1]) < sqrt(i2[0]*i2[0]+i2[1]*i2[1])); 
    } 
    vector<vector<int>> kClosest(vector<vector<int>>& points, int K) {
        sort(points.begin(),points.end(),compareDistance);
      
        return  vector<vector<int>> (points.begin(),points.begin()+K);
    }
};