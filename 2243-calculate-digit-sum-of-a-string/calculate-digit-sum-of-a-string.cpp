class Solution {
public:
    string digitSum(string s, int k) {
        while(s.size()>k)
        {
            string res = "";
            for(int i=0;i<s.size();i+=k)
            {
                int sum=0;
                string p = s.substr(i,k);
                for(auto c: p)
                {
                    sum+=c-'0';
                }
                res.append(to_string(sum));
            }
            cout<<res<<endl;
            s=res;
        }
        return s;
    }
};