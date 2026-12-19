class Solution {
public:
    void dfs1(int node, vector<vector<int>>& adj, vector<bool>& vis, stack<int>& st) {
        vis[node] = true;
        for (int nbr : adj[node])
            if (!vis[nbr])
                dfs1(nbr, adj, vis, st);
        st.push(node);
    }

    void dfs2(int node, vector<vector<int>>& radj, vector<int>& comp, int id) {
        comp[node] = id;
        for (int nbr : radj[node])
            if (comp[nbr] == -1)
                dfs2(nbr, radj, comp, id);
    }

    vector<string> maxNumOfSubstrings(string s) {
        int n = s.size();

        // Step 1: First/last occurrence
        vector<int> first(26, n), last(26, -1);
        vector<bool> exists(26, false);
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            first[c] = min(first[c], i);
            last[c] = max(last[c], i);
            exists[c] = true;
        }

        // Step 2: Prefix sums to check "does char j appear in range [first[i], last[i]]?"
        vector<vector<int>> prefix(n + 1, vector<int>(26, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 26; j++)
                prefix[i + 1][j] = prefix[i][j];
            prefix[i + 1][s[i] - 'a']++;
        }

        // Step 3: Build graph — edge i→j if char j appears between first[i] and last[i]
        vector<vector<int>> adj(26), radj(26);
        for (int i = 0; i < 26; i++) {
            if (!exists[i]) continue;
            for (int j = 0; j < 26; j++) {
                if (i == j || !exists[j]) continue;
                int count = prefix[last[i] + 1][j] - prefix[first[i]][j];
                if (count > 0) {
                    adj[i].push_back(j);
                    radj[j].push_back(i);
                }
            }
        }

        // Step 4: Kosaraju's — pass 1: finish order
        vector<bool> vis(26, false);
        stack<int> st;
        for (int i = 0; i < 26; i++)
            if (exists[i] && !vis[i])
                dfs1(i, adj, vis, st);

        // Step 5: Kosaraju's — pass 2: assign components
        vector<int> comp(26, -1);
        int numComp = 0;
        while (!st.empty()) {
            int node = st.top(); st.pop();
            if (comp[node] == -1) {
                dfs2(node, radj, comp, numComp);
                numComp++;
            }
        }

        // Step 6: Find out-degree of each SCC
        vector<int> outdegree(numComp, 0);
        for (int u = 0; u < 26; u++) {
            if (!exists[u]) continue;
            for (int v : adj[u]) {
                if (comp[u] != comp[v]) {
                    outdegree[comp[u]]++;
                }
            }
        }

        // Step 7: For each 0-outdegree SCC, build the substring
        vector<string> result;
        for (int id = 0; id < numComp; id++) {
            if (outdegree[id] != 0) continue;

            int lo = n, hi = -1;
            for (int c = 0; c < 26; c++) {
                if (comp[c] == id) {
                    lo = min(lo, first[c]);
                    hi = max(hi, last[c]);
                }
            }
            result.push_back(s.substr(lo, hi - lo + 1));
        }

        return result;
    }
};
/*

**Trace with example:**
```
s = "adefaddaccc"

Characters: a[0,7] d[1,6] e[2,2] f[3,3] c[8,10]

Graph (does j appear in range of i?):
  a[0,7] contains d,e,f → a→d, a→e, a→f
  d[1,6] contains a,e,f → d→a, d→e, d→f
  e[2,2] contains only e → no edges
  f[3,3] contains only f → no edges
  c[8,10] contains only c → no edges

Kosaraju pass 1 (finish order):
  stack = [c, f, e, d, a]  (approximate)

Kosaraju pass 2 (reverse graph):
  comp 0: {a, d}   (a↔d are mutually reachable)
  comp 1: {e}
  comp 2: {f}
  comp 3: {c}

Outdegree of condensed graph:
  {a,d} → {e}, {f}  → outdegree = 2
  {e}   →            → outdegree = 0 ✓
  {f}   →            → outdegree = 0 ✓
  {c}   →            → outdegree = 0 ✓

0-outdegree SCCs:
  {e}: lo=2, hi=2  → "e"
  {f}: lo=3, hi=3  → "f"
  {c}: lo=8, hi=10 → "ccc"

Result: ["e", "f", "ccc"] ✓

*/