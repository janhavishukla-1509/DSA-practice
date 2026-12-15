class Solution {
public:
    void helper(int k, int n, vector<int> &comb, vector<vector<int>> &ans, int dig){
        if(comb.size() == k && n == 0){
            ans.push_back(comb);
            return;
        }
        
        if(comb.size() > k || n < 0 || dig > 9){
            return;
        }
        comb.push_back(dig);
        helper(k, n - dig, comb, ans, dig + 1);
        comb.pop_back();
        helper(k, n, comb, ans, dig + 1);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> comb;
        helper(k, n, comb, ans, 1);
        return ans;
    }
};