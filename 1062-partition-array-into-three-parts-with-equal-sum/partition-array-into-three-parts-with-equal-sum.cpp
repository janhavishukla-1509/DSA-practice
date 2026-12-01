class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        int found = 0;
        for(int i = 0; i < n; i++){
            totalSum += nums[i];
        }
        if(totalSum % 3 != 0) return false;
        int target = totalSum / 3;
        int currSum = 0;
        for(int i = 0; i < n; i++){
            currSum += nums[i];
            if(currSum == target){
                currSum = 0;
                found++;
            }
        }
        return found >= 3;
    }
};