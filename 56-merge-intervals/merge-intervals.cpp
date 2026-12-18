class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& nums) {
        if(nums.empty()) return {};
        sort(nums.begin(), nums.end());
        vector<vector<int>> merged;
        merged.push_back(nums[0]);
        for(int i = 1; i < nums.size(); i++){
            if(nums[i][0] <= merged.back()[1]){
                merged.back()[1] = max(merged.back()[1], nums[i][1]);
            }
            else{
                merged.push_back(nums[i]);
            }
        }
        return merged;
    }
};