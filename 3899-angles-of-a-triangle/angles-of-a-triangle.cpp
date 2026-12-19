class Solution {
public:
    bool check(int a, int b, int c)
    {
        if (a + b <= c || a + c <= b || b + c <= a) return false;
        return true;
    }
    vector<double> internalAngles(vector<int>& sides) {
        vector<double> ans;
        sort(sides.begin(), sides.end());
        int a = sides[0];
        int b = sides[1];
        int c = sides[2];
        
        if (check(a,b,c)) {
            double to_deg = 180.0 / M_PI;
            ans.push_back(acos((b*b + c*c - a*a)/(2.0*b*c)) * to_deg);
            ans.push_back(acos((a*a + c*c - b*b)/(2.0*a*c)) * to_deg);
            ans.push_back(acos((a*a + b*b - c*c)/(2.0*a*b)) * to_deg);
            sort(ans.begin(), ans.end());
            return ans;
        }
        return {};
    }
};