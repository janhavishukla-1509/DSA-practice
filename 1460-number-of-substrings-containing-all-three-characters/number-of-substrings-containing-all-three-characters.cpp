class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        if(n < 3) return 0;
        unordered_map<char, int> m;
        int r = 0, l = 0;
        int count = 0;
        while(r < n){
            m[s[r]]++;
            while(m['a'] > 0 && m['b'] > 0 && m['c'] > 0){
                count += (n - r);
                m[s[l]]--;
                l++;
            }
            r++;
        }
        return count;
    }
};