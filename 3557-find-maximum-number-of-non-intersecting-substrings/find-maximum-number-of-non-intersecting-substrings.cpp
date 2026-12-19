class Solution {
public:
    int maxSubstrings(string word) {
         int n = word.size();
        // 1) collect positions of each letter
        vector<vector<int>> pos(26);
        for(int i = 0; i < n; i++)
            pos[word[i] - 'a'].push_back(i);
        
        // 2) build all minimal valid intervals
        //    (start = pos[c][i], end = pos[c][j], with pos[c][j] - pos[c][i] >= 3)
        vector<pair<int,int>> intervals;
        for(int c = 0; c < 26; c++){
            auto &v = pos[c];
            for(int i = 0; i < (int)v.size(); i++){
                int start = v[i];
                int target = start + 3;  // need end >= start+3 for length>=4
                auto it = lower_bound(v.begin() + i + 1, v.end(), target);
                if(it != v.end()){
                    intervals.emplace_back(start, *it);
                }
            }
        }
        
        // 3) interval‐scheduling: sort by end, then greedily pick
        sort(intervals.begin(), intervals.end(),
             [](auto &A, auto &B){ return A.second < B.second; });
        
        int ans = 0, lastEnd = -1;
        for(auto &in : intervals){
            if(in.first > lastEnd){
                ans++;
                lastEnd = in.second;
            }
        }
        return ans;
    }
};