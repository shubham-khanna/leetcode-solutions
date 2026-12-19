class Solution {
public:
    bool solve(vector<int>& p, int k, int n, int taste){
        int last = p[0];
        int cnt = 1;
        for(int i=1;i<n;i++){
            if(p[i]-last >= taste)
            {
                cnt++;
                last = p[i];
            }
            if(cnt == k) return true;
        }
        return false;
    }
    int maximumTastiness(vector<int>& p, int k) {
        sort(p.begin(),p.end());
        int n = p.size();
        int s = 0;
        int e = p[n-1]-p[0];
        int ans = 0;
        while(s<=e){
            int m = (s+e)/2;
            if(solve(p,k,n,m)){
                ans = m;
                s = m+1;
            }
            else
            {
                e = m-1;
            }
        }
        return ans;
    }
};