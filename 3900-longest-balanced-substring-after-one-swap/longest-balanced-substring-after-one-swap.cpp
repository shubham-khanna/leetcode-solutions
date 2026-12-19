class Solution {
public:
    int longestBalanced(string s) {
        int n = s.size();
        int cnt0 = count(s.begin(), s.end(), '0');
        int cnt1 = n - cnt0;

        vector<int> pre(n + 1, 0);
        for (int i = 0;i<n;i++)
            pre[i+1] = pre[i] + (s[i] == '1' ? 1 : -1);

        int ans = 0;
        auto sweep = [&](int target, int cap) {
            unordered_map<int, vector<int>> fo;
            fo[0].push_back(0);
            for (int i = 1; i <= n; i++) {
                int need = pre[i] - target;
                auto it = fo.find(need);
                if (it != fo.end()) {
                    int lo = max(0, i - cap);
                    auto& v = it->second;
                    auto j = lower_bound(v.begin(), v.end(), lo);
                    if (j != v.end() && *j < i) {
                        ans = max(ans, i - *j);
                    }
                }
                fo[pre[i]].push_back(i);
            }
        };
        sweep(0, n);                          
        if (cnt0 >= 1) sweep(2,  2 * cnt0);  
        if (cnt1 >= 1) sweep(-2, 2 * cnt1);

        return ans;
    }
};