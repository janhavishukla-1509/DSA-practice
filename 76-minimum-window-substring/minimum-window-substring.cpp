class Solution {
public:
    string minWindow(string s, string t) {
        string res = "";
        int n = s.size();
        int m = t.size();
        if(m > n) return "";
        int freq[128] = {0};
        for(char ch : t){
            freq[ch]++;
        }
        int l = 0;
        int r = 0;
        int req = m;
        int minLen = INT_MAX;
        int bestStart = 0;
        while(r < n){
            if(freq[s[r]] > 0){
                req--;
            }
            freq[s[r]]--;
            r++;
            while(req == 0){
                if(r - l < minLen){
                    minLen = r - l;
                    bestStart = l;
                }
                freq[s[l]]++;
                if(freq[s[l]] > 0){
                    req++;
                }
                l++;
            }
        }
        return minLen == INT_MAX ? "" : s.substr(bestStart, minLen);
    }
};