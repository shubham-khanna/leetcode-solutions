class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        int limit = cbrt(n)+1;
        unordered_map<long long,int> mp;
        for (int a = 1; a<limit;a++){
            for (int b = a;  b < limit; b++){
                long long sum = a*a*a + b*b*b;
                if (sum > n) break;
                 mp[sum]++;
            }
        }
        vector<int> ans;
        for(auto& [val, cnt]: mp){
            if(cnt >= 2){
                ans.push_back(val);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};