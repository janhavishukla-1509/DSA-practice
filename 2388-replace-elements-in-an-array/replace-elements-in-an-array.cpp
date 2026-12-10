class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }
        int m = operations.size();
        for(int i = 0; i < m; i++){
            int op1 = operations[i][0];
            int op2 = operations[i][1];
            int idx = mp[op1];
            nums[idx] = op2;
            mp.erase(op1);
            mp[op2] = idx;
        }
        return nums;
    }
};