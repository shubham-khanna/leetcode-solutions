class Solution {
public:
    // In-place rotates s towards left by d 
    void leftrotate(string &s, int d) 
    { 
        reverse(s.begin(), s.begin()+d); 
        reverse(s.begin()+d, s.end()); 
        reverse(s.begin(), s.end()); 
    } 

    // In-place rotates s towards right by d 
    void rightrotate(string &s, int d) 
    { 
       leftrotate(s, s.length()-d); 
    } 
    string stringShift(string s, vector<vector<int>>& shift) {
        int fshift=0;
        int n=shift.size();
        for(auto s:shift)
        {
          //  cout<<s<<endl;
            if(s[0]==1)
            {
                fshift+=s[1];
            }
            else
            {
                fshift-=s[1];
            }
        }
        if(fshift>0)
        {
            rightrotate(s,fshift%n);
        }
        else if(fshift<0)
        {
            leftrotate(s,-fshift%n);
        }
        return s;
    }
};