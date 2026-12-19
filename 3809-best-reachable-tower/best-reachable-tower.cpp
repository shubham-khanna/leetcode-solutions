class Solution {
public:
    vector<int> bestTower(vector<vector<int>>& towers, vector<int>& center, int radius) {
        vector<int> res;
        int bestq = -1;
        int bestx = -1;
        int besty = -1;
        for(auto tower: towers){
            int dist = abs(tower[0] - center[0]) + abs(tower[1] - center[1]);
            if (dist <= radius){
                if (tower[2] >= bestq) {
                    if (bestq == tower[2]) {
                        if(tower[0] > bestx) continue;
                        if(tower[0] == bestx and tower[1] > besty)continue; 
                    }
                    bestx = tower[0];
                    besty = tower[1];
                    bestq = tower[2];
                }
            }
        }
        res.push_back(bestx);
        res.push_back(besty);
        return res;
    }
};