class Solution {
public:
    vector<int> circularGameLosers(int n, int k) {
        vector<int> v;
        set<int> s1;
        int i = 1;
        int ctr = 1;
        while(s1.find(i)==s1.end())
        {
            s1.insert(i);
            i = (i+(ctr*k))%n;
            if(i==0) i=n;
            // cout<<i<<endl;
            ctr++;
            // if(i>n) i=1;
        }
        
        for(int i=1;i<=n;i++)
        {
            if(s1.find(i)==s1.end()) v.push_back(i);
        }
        return v;
    }
};