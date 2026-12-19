class Solution {
public:
    bool isPrime(long long n) {
        if (n <= 1) return false;
        if (n == 2) return true;
        if (n % 2 == 0) return false;
        for (long long i = 3; i * i <= n; i += 2) {
            if (n % i == 0) return false;
        }
        return true;
    }

    long long sumOfLargestPrimes(string s) {
        unordered_set<long long> primes;
        int n = s.size();
    
        for (int i = 0; i < n; ++i) {
            // Skip if starting with '0'
            if (s[i] == '0') continue;
    
            long long num = 0;
    
            for (int j = i; j < n; ++j) {
                num = num * 10 + (s[j] - '0');
                if (isPrime(num)) {
                    primes.insert(num);
                }
            }
        }
    
        // Move to vector and sort
        vector<long long> primeVec(primes.begin(), primes.end());
        sort(primeVec.rbegin(), primeVec.rend());
    
        // Sum top 3
        long long sum = 0;
        for (int i = 0; i < min(3, (int)primeVec.size()); ++i) {
            sum += primeVec[i];
        }
    
        return sum;
    }
};