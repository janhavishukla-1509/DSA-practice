class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for(char ch : s){
            if(isdigit(ch)){
                ans.push_back(ch - '0');
            }
        }
        sort(ans.rbegin(), ans.rend());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        if(ans.size() < 2) return -1;
        return ans[1];
    }
};