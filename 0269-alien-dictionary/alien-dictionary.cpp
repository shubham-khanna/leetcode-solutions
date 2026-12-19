class Solution {
public:
    string alienOrder(vector<string>& words) {
        int n = words.size();
        
        unordered_map<char, vector<char>> adjList;
        unordered_map<char, int> indegree;

        for (auto word: words) {
            for (auto ch : word) {
                indegree[ch] = 0;
            }
        }

        for (int i = 0; i < n-1; i++ ) {
            const string& word1 = words[i];
            const string& word2 = words[i+1];
        
            if (word1.size() > word2.size() and word1.starts_with(word2)) return "";

            int len = min(word1.size(), word2.size());

            for (int j = 0; j < len; j++) {
                if (word1[j] != word2[j]) {
                    adjList[word1[j]].push_back(word2[j]);
                    indegree[word2[j]]++;
                    break;
                }
            }
        }

        queue<char> q;
        for (auto& [ch, deg] : indegree) {
            if (deg == 0) {
                // cout<<ch<<endl;
                q.push(ch);
            }
        }

        string result = "";
        while (!q.empty()) {
            char node = q.front();
            q.pop();
            result += node;

            for (auto nbr : adjList[node]) {
                if (--indegree[nbr] == 0) {
                    q.push(nbr);
                }
            }
        }

        return result.size() == indegree.size() ? result : "";
    }
};