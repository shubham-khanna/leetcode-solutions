class Solution {
public:
    string majorityFrequencyGroup(string s) {
        int maxm = INT_MIN;
        int maxi = -1;
        map<int, vector<char>> mp;
        map<char,int> freq;
        for (char c: s)
        {
            freq[c]++;
        }

        for (auto p: freq) {
            int c = p.second;
            mp[c].push_back(p.first);

        }   

        for (auto p: mp) {
            vector<char> s = p.second;
            int k = s.size();
            // cout<< p.first<< " " <<k<<endl;

            if (k >= maxm) {
                maxm = k;
                maxi = p.first;
            }
        }   


        string ans = "";
        // cout<<maxm<<endl;
        
        for (auto p: mp)
        {
            if (p.first == maxi) {
                for (char c: p.second)
                {
                    ans += c;                
                }
            }
        }
        return ans;
    }
};