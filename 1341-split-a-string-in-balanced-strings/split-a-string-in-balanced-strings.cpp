class Solution {
public:
    int balancedStringSplit(string s) {
        int rcount = 0, lcount = 0;
        int ans = 0;
        for(char ch : s){
            if(ch == 'R') rcount++;
            else lcount++;
            if(rcount == lcount) ans++;
        }
        return ans;
    }
};