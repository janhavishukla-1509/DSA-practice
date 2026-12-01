class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end(), greater<int>());//directly in descending order
        int currSum = 0;
        vector<int> ans;
        int totalSum = 0;
        for(int i = 0; i < n; i++){
            totalSum += nums[i];
        }
        for(int i = 0; i < n; i++){
            currSum += nums[i];
            ans.push_back(nums[i]);
            if(currSum > totalSum - currSum){
                break;
            }
        }
        return ans;
    }
};