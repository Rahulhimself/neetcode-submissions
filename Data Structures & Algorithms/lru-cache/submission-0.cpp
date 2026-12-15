#include <list>
#include <unordered_map>

using namespace std;

class LRUCache {
private:
    int cap;
    list<pair<int, int>> dll;
    unordered_map<int, list<pair<int, int>>::iterator> cache;

public:
    LRUCache(int capacity) 
    {
        cap = capacity;
    }
    
    int get(int key) 
    {
        if (cache.find(key) == cache.end()) 
        {
            return -1;
        }
        
        dll.splice(dll.begin(), dll, cache[key]);
        return cache[key]->second;
    }
    
    void put(int key, int value) 
    {
        if (cache.find(key) != cache.end())
        {
            cache[key]->second = value;
            dll.splice(dll.begin(), dll, cache[key]);
            return;
        }
        
        if (dll.size() == cap)
        {
            int lruKey = dll.back().first;
            dll.pop_back();
            cache.erase(lruKey);
        }
        
        dll.push_front({key, value});
        cache[key] = dll.begin();
    }
};