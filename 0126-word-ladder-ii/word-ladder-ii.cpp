class Solution {
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> wordSet(wordList.begin(), wordList.end());
        if (!wordSet.count(endWord)) return {};
        
        queue<string> q;
        q.push(beginWord);
        unordered_map<string, vector<string>> parent;

        bool found = false;
        while (!q.empty() && !found) {
            int sz = q.size();
            unordered_set<string> levelUsed;
            while (sz--) {
                string word = q.front(); q.pop();
                if (word == endWord) {found = true; break;};

                string original = word;
                for (int j = 0; j < word.size(); j++) {
                    char saved = word[j];
                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        if (saved == ch) continue;
                        word[j] = ch;
                        if (wordSet.count(word)) {
                            parent[word].push_back(original);
                            if (!levelUsed.count(word)) {
                                levelUsed.insert(word);
                                q.push(word);
                            }
                        }
                    }
                    word[j] = saved;
                }
            }
            for (auto& it: levelUsed) wordSet.erase(it);
        }
        vector<vector<string>> result;
        vector<string> path = {endWord}; // to start backtrack from endWord
        backtrack(endWord, beginWord, parent, path, result);
        return result;
    }

    void backtrack(string word, string beginWord, unordered_map<string, vector<string>>& parent, vector<string>& path, vector<vector<string>>& result) {
        // base case
        if (word == beginWord) {
            result.push_back({path.rbegin(), path.rend()});
            return;
        }
        for (auto& prevWord: parent[word]) {  // find the parents of node and continue backtrack
            path.push_back(prevWord);
            backtrack(prevWord, beginWord, parent, path, result);
            path.pop_back();
        }
    }
};