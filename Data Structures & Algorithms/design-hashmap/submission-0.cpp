class MyHashMap {
        static const int SIZE = 769;
    // Store key-value pairs instead of just keys
    vector<list<pair<int, int>>> buckets;
    
    int hash(int key) const {
        return key % SIZE;
    }

public:
    MyHashMap() : buckets(SIZE) {
    }
    
    void put(int key, int value) {
        auto& bucket = buckets[hash(key)];
        for (auto& kv : bucket) {
            if (kv.first == key) {
                kv.second = value; // Update value if key already exists
                return;
            }
        }
        bucket.push_back({key, value}); // Insert new key-value pair
    }
    
    int get(int key) {
        const auto& bucket = buckets[hash(key)];
        for (const auto& kv : bucket) {
            if (kv.first == key) {
                return kv.second; // Return mapped value
            }
        }
        return -1; // Return -1 if key is not found
    }
    
    void remove(int key) {
        auto& bucket = buckets[hash(key)];
        for (auto it = bucket.begin(); it != bucket.end(); ++it) {
            if (it->first == key) {
                bucket.erase(it);
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */