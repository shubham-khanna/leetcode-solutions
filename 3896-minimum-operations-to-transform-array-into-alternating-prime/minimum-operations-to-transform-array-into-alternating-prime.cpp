class Solution {
public:
    static const int N = 200001;
    vector<bool> is_prime;
    Solution() : is_prime(N, true) {
        is_prime[0] = is_prime[1] = false;
        for (int i = 2; i * i < N; i++)
            if (is_prime[i])
                for (int j = i * i; j < N; j += i)
                    is_prime[j] = false;
    }

    int minOperations(vector<int>& nums) {
        long long ops = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            int x = nums[i];
            if (i % 2 == 0) {
                while (!is_prime[x]) x++;   
            } else {
                while (is_prime[x]) x++;    
            }
            ops += x - nums[i];
        }
        return (int)ops;
    }
};