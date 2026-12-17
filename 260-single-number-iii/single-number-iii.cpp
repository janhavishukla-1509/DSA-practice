class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for(int i = 0; i < n; ){
            if(i == n - 1 || nums[i] != nums[i + 1]){
                ans.push_back(nums[i]);
                i += 1;
            }
            else{
                i += 2;
            }
        }
        return ans;
    }
};