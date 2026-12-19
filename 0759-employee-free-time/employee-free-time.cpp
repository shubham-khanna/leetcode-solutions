/*
// Definition for an Interval.
class Interval {
public:
    int start;
    int end;

    Interval() {}

    Interval(int _start, int _end) {
        start = _start;
        end = _end;
    }
};
*/

class Solution {
public:
    vector<Interval> employeeFreeTime(vector<vector<Interval>> schedule) {
        vector<pair<int,int>> v;
        for (auto t1: schedule)
        {
            for(auto t2: t1)
            {
                v.push_back({t2.start, t2.end});
            }
        }

        sort(v.begin(), v.end());

        vector<Interval> result;
        int maxtl = v[0].second;
        for (int i=1;i<v.size();i++) {
            if (maxtl < v[i].first) { // found a break 
                Interval interval;
                interval.start = maxtl;
                interval.end = v[i].first;
                result.push_back(interval);
            }
            maxtl = max(maxtl, v[i].second);
        }
        return result;
    }
};