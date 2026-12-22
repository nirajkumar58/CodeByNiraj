class LRUCache {
public:
    int cap;
    list<pair<int,int>> v;
    unordered_map<int, list<pair<int,int>>::iterator> mp;

    LRUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {
        if(mp.find(key) == mp.end()) {
            return -1;
        }

        auto it = mp[key];
        int val = it->second;

        v.erase(it);
        v.push_front({key, val});

        mp[key] = v.begin();

        return val;
    }

    void put(int key, int value) {

        if(mp.find(key) != mp.end()) {
            v.erase(mp[key]);
        }
        else if(v.size() == cap) {
            int k = v.back().first;
            v.pop_back();
            mp.erase(k);
        }

        v.push_front({key, value});
        mp[key] = v.begin();
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */