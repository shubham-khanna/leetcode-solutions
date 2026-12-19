class Solution {
public:
    int simple_tokenizer(string s)
    {
        int cnt = 0;
        stringstream ss(s);
        string word;
        while (ss >> word) {
            cout<<word<<endl;
            cnt++;
        }
        return cnt;
    }
    int mostWordsFound(vector<string>& sentences) {
        int max_cnt = 0;
        for(auto sentence : sentences)
        {
            int cnt = simple_tokenizer(sentence);
            max_cnt = max(cnt,max_cnt);
        }
        return max_cnt;
    }
};