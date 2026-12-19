class Solution {
public:
    int tribonacci(int N) {
        if (N <= 1) {
            return N;
        }
        if(N==2)
        {
            return 1;
        }
                  
        vector<int> cache(N + 1,0);
        cache[1] = 1;
        cache[2] = 1;
        for (int i = 3; i <= N; i++) {
            cache[i] = cache[i - 1] + cache[i - 2] + cache[i-3];
        }
    
        return cache[N];
    }
};