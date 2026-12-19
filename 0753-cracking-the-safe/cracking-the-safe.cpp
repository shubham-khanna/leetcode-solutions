class Solution {
public:
    string result;
    unordered_set<string> visited;
    int K;

    void dfs(string node) {
        for (int d = 0; d < K; d++) {
            string edge = node + to_string(d);
            if (!visited.count(edge)) {
                visited.insert(edge);
                dfs(edge.substr(1));     // next node = last (n-1) digits
                result += to_string(d); // post-order: add digit AFTER recursion
            }
        }
    }

    string crackSafe(int n, int k) {
        K = k;
        string start(n - 1, '0');  // starting node = "00...0"
        dfs(start);
        result += start;           // append starting node to complete the circuit
        reverse(result.begin(), result.end());
        return result;
    }
};

/*

---

## Trace `n=2, k=2`
```
start = "0"
dfs("0")
  d=0: edge="00", dfs("0")
    d=0: edge="00" visited, skip
    d=1: edge="01", dfs("1")
      d=0: edge="10", dfs("0")
        d=0,1: both visited → dead end
        (nothing added)
      add "0"  → result="0"
      d=1: edge="11", dfs("1")
        both visited → dead end
      add "1"  → result="01"
    add "1"    → result="011"
  add "0"      → result="0110"

result += "0"  → "01100"
reverse        → "00110" ✓

*/