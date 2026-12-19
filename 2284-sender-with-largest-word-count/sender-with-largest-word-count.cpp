class Solution {
public:
    int count(string str) {
        stringstream s(str);
        string word;
        int count = 0;
        while(s >> word) count++;
        return count;
    }
    string largestWordCount(vector<string>& messages, vector<string>& senders) {
        // map<int,string> mp;
        int n = messages.size();
        int mwc = -1;
        map<string,int> mp;
        for(int i=0;i<n;i++)
        {
            int wc = count(messages[i]);
            mp[senders[i]]+=wc;
            mwc = max(mwc,mp[senders[i]]);
            
        }
        vector<string> ans;
        for(auto i: mp)
        {
            if(i.second == mwc)
            {
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans.back();
    }
};