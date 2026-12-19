class Solution {
public:
    static bool compare(vector<int>& a, vector<int>& b)
    {
        if(a[1]<b[1])   
            return true;
        return false;
    }
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size();
        sort(points.begin(),points.end(),compare);
        int cnt = 1;
        int prevend = points[0][1];
        for(int i=1;i<n;i++)
        {
            if(prevend<points[i][0])
            {
                cnt++;
                prevend = points[i][1];
            }
        }
        return cnt;
    }
};