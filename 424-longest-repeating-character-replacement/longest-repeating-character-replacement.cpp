class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0;
        int r = 0;
        int maxLen = 0;
        int maxFreq = 0;
        int m[26] = {0};
        while(r < n){
            m[s[r] - 'A']++;
            maxFreq = max(maxFreq, m[s[r] - 'A']);
            if((r - l + 1) - maxFreq > k){
                m[s[l] - 'A']--;
                l++;
            }
            maxLen = max(maxLen, r - l + 1);
            r++;
        }
        return maxLen;
    }
};