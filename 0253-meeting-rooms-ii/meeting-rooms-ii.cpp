class Solution {
public:
int minMeetingRooms(vector<vector<int>>& intervals) {
    vector<int> starts, ends;
    for (auto& iv : intervals) { starts.push_back(iv[0]); ends.push_back(iv[1]); }
    sort(starts.begin(), starts.end());
    sort(ends.begin(), ends.end());
    
    int rooms = 0, maxRooms = 0, j = 0;
    for (int i = 0; i < intervals.size(); i++){
        if (starts[i] < ends[j]){
            rooms++;
            maxRooms = max(maxRooms, rooms);
        }
        else
        {
            j++;
        }
    }
    return maxRooms;
}
};