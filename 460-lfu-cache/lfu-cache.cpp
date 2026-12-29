class LFUCache {
public:
    int cap, minfreq;
    unordered_map<int, pair<int, int>> mp;
    unordered_map<int, list<int>> freqList;
    unordered_map<int, list<int>::iterator> pos;
    void touch(int key){
        int f = mp[key].second;
        freqList[f].erase(pos[key]);
        if(freqList[f].empty()){
            freqList.erase(f);
            if(minfreq == f) minfreq++;
        }
        mp[key].second = f + 1;
        freqList[f + 1].push_front(key);
        pos[key] = freqList[f + 1].begin();
    }
    LFUCache(int capacity) {
        cap = capacity;
        minfreq = 0;
    }
    
    int get(int key) {
        if(!mp.count(key)) return -1;
        touch(key);
        return mp[key].first;
    }
    
    void put(int key, int value) {
        if(cap <= 0) return;
        if(mp.count(key)){
            mp[key].first = value;
            touch(key);
            return;
        }
        if(mp.size() == cap){
            int del = freqList[minfreq].back();
            freqList[minfreq].pop_back();
            if(freqList[minfreq].empty()) freqList.erase(minfreq);
            mp.erase(del);
            pos.erase(del);
        }
        mp[key] = {value, 1};
        freqList[1].push_front(key);
        pos[key] = freqList[1].begin();
        minfreq = 1;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */