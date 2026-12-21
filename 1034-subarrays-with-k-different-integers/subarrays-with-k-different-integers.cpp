class Solution {
public:
    int countAtMost(vector<int>& nums, int k){
        if(k == 0) return 0;
        int n = nums.size();
        vector<int> freq(n + 1, 0);
        int distinct = 0;
        int l = 0;
        int total = 0;
        for(int r = 0; r < n; r++){
            if(freq[nums[r]] == 0){
                distinct++;
            }
            freq[nums[r]]++;
            while(distinct > k){
                freq[nums[l]]--;
                if(freq[nums[l]] == 0){
                    distinct--;
                }
                l++;
            }
            total += (r - l + 1);
        }
        return total;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return countAtMost(nums, k) - countAtMost(nums, k - 1);
    }
};