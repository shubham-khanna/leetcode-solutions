class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if (beginWord == endWord) return 0;
        unordered_set<string> wordSet(wordList.begin(), wordList.end());
        if (!wordSet.count(endWord)) return 0;
        
        queue<string> q;
        q.push(beginWord);

        int level = 1;
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                string word = q.front(); q.pop();
                if (word == endWord) return level;
                for (int j = 0; j < word.size(); j++)
                {
                    char saved = word[j];
                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        if (saved == ch) continue;
                        word[j] = ch;
                        if (wordSet.count(word)) {
                            q.push(word);
                            wordSet.erase(word);
                        }
                    }
                    word[j] = saved;
                }
            }
            level++;
        }
        return 0;
    }
};