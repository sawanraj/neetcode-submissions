class MyHashSet {
    static const int SIZE=769;
    vector<list<int>>buckets;
    int hash(int key)const{
        return key%SIZE;
    }
public:
    MyHashSet():buckets(SIZE) {
        
    }
    
    void add(int key) {
        auto & bucket=buckets[hash(key)];
        if(find(bucket.begin(),bucket.end(),key)==bucket.end()){
            bucket.push_back(key);
        }
    }
    
    void remove(int key) {
        auto & bucket=buckets[hash(key)];
        auto it = find(bucket.begin(),bucket.end(),key);
        if(it !=bucket.end()){
            bucket.erase(it);
        }
    }
    
    bool contains(int key) {
        const auto& bucket=buckets[hash(key)];
        return find(bucket.begin(),bucket.end(),key)!=bucket.end();
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */