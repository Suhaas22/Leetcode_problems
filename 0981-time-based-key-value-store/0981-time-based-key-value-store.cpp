class TimeMap {
public:

    unordered_map<string, vector<pair<int, string>>> store;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        
        store[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        
        if(!store.count(key)) return "";

        const auto& searchspace = store[key];

        int low = 0;
        int high = searchspace.size() - 1;
        string res = "";

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(searchspace[mid].first <= timestamp){
                low = mid + 1;
                res = searchspace[mid].second;

            } else {
                high = mid - 1;
            }
        }

        return res;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */