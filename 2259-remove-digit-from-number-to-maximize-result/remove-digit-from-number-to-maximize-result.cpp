class Solution {
public:
    string removeDigit(string number, char digit) {
        //int idx = -1;
        vector<int> idx;
        int n = number.length();
        for(int i=n-1;i>=0;i--)
        {
            if(number[i]==digit)
            {
                idx.push_back(i);
            }
        }
        vector<string> ss;
        for(auto i: idx)
        {
            string t = number.substr(0,i)+number.substr(i+1);
            // if(i+1<n) t+=number.substr(i+1,n);
            // cout<<t<<endl;
            ss.push_back(t);
        }
        sort(ss.begin(),ss.end());
        return ss[ss.size()-1];
        
    }
};