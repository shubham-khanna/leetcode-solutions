class Solution {
public:
    int findJudge(int N, vector<vector<int>>& trust) {
        int cnt[1001]={0};
        for ( auto x : trust){
            cnt[x[0]]--;
            cnt[x[1]]++;
        }
        for ( int i =1; i <=N; i++){
            if (cnt[i] == N-1 ) return i;
        }
        return -1;
    }
};