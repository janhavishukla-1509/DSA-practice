class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n = nums.size();
        int leftsum = 0;
        for(int i = 0; i < k; i++){
            leftsum += nums[i];
        }
        int maxpoints = leftsum;
        int rightsum = 0;
        int rightIdx = n - 1;
        for(int i = k - 1; i >= 0; i--){
            leftsum -= nums[i];
            rightsum += nums[rightIdx];
            rightIdx--;
            maxpoints = max(maxpoints, leftsum + rightsum);
        }
        return maxpoints;
    }
};