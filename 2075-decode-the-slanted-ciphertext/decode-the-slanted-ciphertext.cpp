class Solution {
public:
    string decodeCiphertext(string encodedText, int rows) {
        int n = encodedText.size();
        int m = n / rows;
        int cnt = 0,ptr = 0;
        vector<vector<char>> v(rows,vector<char>(m,'.'));

        for(int i = 0;i<n;i++){
            v[ptr][i%m] = encodedText[i];
            cnt++;
            if(cnt>=m){
                cnt = 0;
                ptr++;
            }
        }

        // for(auto x : v){
        //     for(auto y : x) cout << y << ",";
        //     cout << endl;
        // }
        ptr = 0;
        string ans = "";

        for(int i = 0;i<m;i++){
            for(int j = 0;j<rows;j++){
                if(i+j < m) ans += v[j][i+j];
            }
        }
        ptr = 0;
        for(int i = ans.size() - 1;i>=0;i--){
            if(ans[i] != ' ') break;
            ptr++;
        }
        return ans.substr(0,ans.size() - ptr);

    }
};