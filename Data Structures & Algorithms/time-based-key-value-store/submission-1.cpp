class TimeMap {
public:

    unordered_map<string, vector<pair<int, string>>> m;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        const auto& entry = m[key];
        auto found = upper_bound(entry.begin(), entry.end(), timestamp,
        [](int t, const pair<int, string>& p) {
        return t < p.first;
        } );

        if(found == entry.begin()) return "";

        return prev(found)->second;

    }
};
