class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if (strs.size() == 0) return vector<vector<string>>();
        unordered_map<string, vector<string>> mp;
        for (string s : strs) {
            int count[26] = {0};
            for (char c : s) count[c - 'a']++;
            string key = "";
            for (int i = 0; i < 26; i++) {
                key += to_string(count[i]) + '#';
            }
            // cout<<key<<endl;
            mp[key].push_back(s);
        }
        vector<vector<string>> result;
        for (auto itr = mp.begin(); itr != mp.end(); ++itr)
            result.push_back(itr->second);
        return result;
    }
};