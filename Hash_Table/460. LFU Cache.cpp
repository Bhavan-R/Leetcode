class LFUCache {
private:
    int cap;
    int minFreq;
    unordered_map<int, pair<int, int>> keyToValFreq;
    unordered_map<int, list<int>> freqToKeys;
    unordered_map<int, list<int>::iterator> keyToIter;

    void updateFrequency(int key) {
        int freq = keyToValFreq[key].second;
        keyToValFreq[key].second++;
        
        freqToKeys[freq].erase(keyToIter[key]);
        freqToKeys[freq + 1].push_front(key);
        keyToIter[key] = freqToKeys[freq + 1].begin();
        
        if (freqToKeys[minFreq].empty()) {
            minFreq++;
        }
    }

public:
    LFUCache(int capacity) {
        cap = capacity;
        minFreq = 0;
    }
    
    int get(int key) {
        if (keyToValFreq.find(key) == keyToValFreq.end()) {
            return -1;
        }
        updateFrequency(key);
        return keyToValFreq[key].first;
    }
    
    void put(int key, int value) {
        if (cap <= 0) return;
        
        if (keyToValFreq.find(key) != keyToValFreq.end()) {
            keyToValFreq[key].first = value;
            updateFrequency(key);
            return;
        }
        
        if (keyToValFreq.size() >= cap) {
            int evictKey = freqToKeys[minFreq].back();
            freqToKeys[minFreq].pop_back();
            keyToValFreq.erase(evictKey);
            keyToIter.erase(evictKey);
        }
        
        keyToValFreq[key] = {value, 1};
        freqToKeys[1].push_front(key);
        keyToIter[key] = freqToKeys[1].begin();
        minFreq = 1;
    }
};