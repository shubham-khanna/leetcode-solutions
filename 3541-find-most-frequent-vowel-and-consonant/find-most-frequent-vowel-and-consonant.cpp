class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int> vmap, cmap;
        int maxc = 0;
        int maxv = 0;
        for(auto c: s) {
            if (c=='a'|| c=='e' || c=='i'|| c=='o' || c=='u')
            {
                vmap[c]++;
                maxv = max(maxv,vmap[c]);
            }
            else
            {
                cmap[c]++;
                maxc = max(maxc,cmap[c]);
            }
        }
        return maxc + maxv;
    }
};