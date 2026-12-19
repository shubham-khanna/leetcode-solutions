class Solution {
public:
    // static bool comp(vector<int> a1,vector<int> a2)
    // {
    //     return a1[0]<a2[0];
    // }
    bool canAttendMeetings(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n = intervals.size();
        for(int i=1;i<n;i++)
        {
            if(intervals[i-1][1]>intervals[i][0]) return false;
        }
        return true;
    }
};