class TimeMap {
    unordered_map<string, map<int, string>> store;
public:
    void set(string key, string value, int timestamp) {
        store[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        if (!store.count(key)) return "";
        auto& m = store[key];
        auto it = m.upper_bound(timestamp);
        if (it == m.begin()) return "";
        --it;
        return it->second;
    }
};