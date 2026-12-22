class LRUCache {
    int cap;
    // Stores {key, value} pairs; front = MRU, back = LRU
    list<pair<int, int>> dll;
    // Maps key -> iterator in the doubly linked list
    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }
        // Move the accessed node to the front (MRU) in O(1)
        dll.splice(dll.begin(), dll, mp[key]);
        return mp[key]->second;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            // Update value and move to front
            mp[key]->second = value;
            dll.splice(dll.begin(), dll, mp[key]);
            return;
        }
        // Evict LRU if at capacity
        if (dll.size() == cap) {
            int lruKey = dll.back().first;
            dll.pop_back();
            mp.erase(lruKey);
        }
        // Insert new {key, value} at the front
        dll.emplace_front(key, value);
        mp[key] = dll.begin();
    }
};