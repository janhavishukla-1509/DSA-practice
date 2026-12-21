class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        unordered_map<int, int> m;
        m[0] = 1;
        int count = 0;
        int sum = 0;
        for(int r = 0; r < n; r++){
            sum += nums[r];
            if(m.count(sum - goal)){
                count += m[sum - goal];
            }
            m[sum]++;
        }
        return count;
    }
};