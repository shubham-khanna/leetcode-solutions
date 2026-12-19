class Solution {
    const int MOD = 1e9+7;
    vector<long long> fact, inv_fact;
    long long pow(long long a, long long b) {
        long long res=1; a%=MOD;
        while (b>0) {
            if (b&1) res=res*a%MOD;
            a=a*a%MOD; b>>=1;
        }
        return res;
    }
    void precompute(int n) {
        fact.resize(n+1);
        inv_fact.resize(n+1);
        fact[0]=1;
        for (int i=1;i<=n;i++) fact[i]=fact[i-1]*i%MOD;
        inv_fact[n]=pow(fact[n], MOD-2);
        for (int i=n-1;i>=0;i--) inv_fact[i]=inv_fact[i+1]*(i+1)%MOD;
    }

    long long c(int n, int r) {
        if (r<0||r>n) return 0;
        return fact[n]%MOD*inv_fact[r]%MOD*inv_fact[n-r]%MOD;
    }

public:
    int countVisiblePeople(int n, int pos, int k) {
        precompute(n);
        int left=pos, right=n-pos-1;
        long long ways=0;
        for (int j=0;j<=k;j++) {
            ways=(ways + c(left,j)*c(right,k-j))%MOD;
        }
        return (2*ways)%MOD;
    }
};