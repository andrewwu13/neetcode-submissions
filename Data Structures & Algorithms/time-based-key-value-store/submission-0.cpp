class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> m;
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        m[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {    
        auto& values = m[key];
        int l = 0, r = values.size() - 1;
        string result = "";
        while (l <= r) {
            int mid = (l + r) / 2;
            if (values[mid].first <= timestamp) {
                result = values[mid].second;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        return result;
        
    }
};

// use a unordered map for key-value rls b/w key and (time, value)
// use an array of (timstamp, value) to store pairs in sorted order
// by timestamp.

// only interseted in finding largest timestamp <= given timestamp for given key
// retrieval is binary search bc timestamps of set are strictly increasing, sorted
// search through the pair using time as reference
//, return value assoc. w/ largest timestamp
