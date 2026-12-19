class Solution {
public:
    int countElements(vector<int>& arr) {
        map<int, int> maps;
        int ans = 0;
        for (auto t : arr) 
            maps[t]++; //frequency of numbers
        for (auto t : maps) {
            if (maps.find(t.first + 1) != maps.end()) {
                ans += t.second; //if x+1 found add frequency of x
            }
        }
        return ans;
    }
};