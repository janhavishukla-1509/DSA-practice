class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n > m){
            return false;
        }
        vector<int> pref(n, m);
        pref[0] = -1;
        int j = 0;
        for(int i = 0; i < n; i++){
            while(j < m&& t[j] != s[i]){
                j++;
            }
            if(j == m){
                break;
            }
            if(i + 1 < n){
                pref[i + 1] = j;
            }
            j++;
        }
        vector<int> suff(n , -1);
        suff[n - 1] = m;
        j = m - 1;
        for(int i = n - 1; i >= 1; i--){
            while(j >= 0 && t[j] != s[i]){
                j--;
            }
            if(j < 0){
                break;
            }
            suff[i - 1] = j;
            j--;
        }
        for(int i = 0; i < n; i++){
            if(pref[i] < m && suff[i] >= 0 && suff[i] - pref[i] >= 2){
                return true;
            }
        }
        return false;
    }
};