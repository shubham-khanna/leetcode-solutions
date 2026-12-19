class Solution {
public:
    int mirrorFrequency(string s) {
        unordered_map<char, int> mp;
        for (auto c: s){
            mp[c]++;
        }
        int ans = 0;
        for(auto c: s){
            if (c >= 'a' and c <= 'z')
            {
                char comp = (char)('z'- c + 'a');
                if (mp.count(comp)){
                    ans += abs(mp[comp] - mp[c]);
                } else {
                    ans += mp[c];
                }
                // cout<<c<<" "<<mp[c]<<" "<<comp<<" "<<mp[comp]<<" "<<ans<<endl;
                mp.erase(c);
                mp.erase(comp);
            }
            else{    
                char comp = (char)('9'- c + '0');
                if (mp.count(comp)){
                    ans += abs(mp[comp] - mp[c]);
                } else {
                    ans += mp[c];
                }
                  // cout<<c<<" "<<mp[c]<<" "<<comp<<" "<<mp[comp]<<" "<<ans<<endl;
                mp.erase(c);
                mp.erase(comp);
            }
        }
        return ans;
    }
};