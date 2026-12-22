class Solution {
public:
    int minDeletion(string s, int k) {
        int del = 0;
        unordered_map<char, int> m;
        for(char ch : s){
            m[ch]++;
        }
        int n = s.size();
        if(n < k) return 0;
        vector<int> freq;
        for(auto &p : m){
            freq.push_back(p.second);
        }
        sort(freq.begin(), freq.end());
        int toRemove = freq.size() - k;
        for(int i = 0; i < toRemove; i++){
            del += freq[i];
        }
        return del;
    }
};