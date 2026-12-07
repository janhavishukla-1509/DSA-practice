class Solution {
public:
    int minimumBuckets(string s) {
        int buck = 0;
        int n = s.length();
        for(int i = 0; i < n; i++){
            if(s[i] != 'H') continue;
            if(i + 1 < n && s[i + 1] == '.'){
                buck++;
                i += 2;
            }
            else if(i - 1 >= 0 && s[i - 1] == '.') buck++;
            else{
                return -1;
            }
        }
        return buck;
    }
};