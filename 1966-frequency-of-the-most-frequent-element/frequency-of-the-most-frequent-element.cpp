class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int left = 0;
        long long currSum = 0;
        int maxFreq = 0;
        for(int right = 0; right < nums.size(); right++){
            currSum += nums[right];
            while((long long)nums[right] * (right - left + 1) - currSum > k){
                currSum -= nums[left];
                left++;
            }
            maxFreq = max(maxFreq, right - left + 1);
        }
        return maxFreq;
    }
};