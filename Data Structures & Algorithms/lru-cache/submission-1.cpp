class LRUCache {
    int capacity;
    list<pair<int, int>> lru; // key, value
    unordered_map<int, list<pair<int, int>>::iterator> cache; // key -> node in list

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        int val = cache[key]->second;
        // remove dupe from lru
        lru.erase(cache[key]);
        // to replace with new element on top
        lru.push_back({key, val});
        cache[key] = --lru.end();
        return val;
    }
    
    void put(int key, int value) {
        // if key exists, erase old node from list
        if (cache.find(key) != cache.end()) {
            lru.erase(cache[key]);
        // at cap, remove lru el
        } else if (cache.size() == capacity) {
            int lruKey = lru.front().first;
            lru.pop_front();
            cache.erase(lruKey);
        }
        lru.push_back({key, value});
        cache[key] = --lru.end();
    }
};


/*

linked list
o(1) time complexity leads me to believe that we use a hash map


get:
if key exists, return value of key, 


put:


to remove the least recently used key, use deque? to pop left?
doubly linked list can be used because it enables nodes to be quickly moved
by swapping its pointers, in our case to move nodes to most recently used position
and remove least recently used node from other end in constant time

*/