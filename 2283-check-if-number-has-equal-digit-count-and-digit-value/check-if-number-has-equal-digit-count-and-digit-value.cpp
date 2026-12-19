class Solution {
public:
    bool digitCount(string num) {
        unordered_map<int,int> mp;
        for(auto c: num)
        {
            mp[c-'0']++;
        }
        // for(auto c: mp)
        // {
        //     // mp[c-'0']++;
        //     cout<<c.first<<" "<<c.second<<endl;
        // }
        
        for(int i=0;i<num.length();i++)
        {
            // cout<<i<<" "<<mp[i]<<" "<<num[i]<<endl;
            if(mp[i]!=num[i]-'0')
            {    
                return false;
            }
        }
        return true;
    }
};