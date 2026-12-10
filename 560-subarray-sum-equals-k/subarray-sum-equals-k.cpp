class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int prefixSum = 0;
        int count = 0;
        unordered_map<int, int> m;
        m[0] = 1;
        for(int i = 0; i < n; i++){
            prefixSum += nums[i];
            int tar = prefixSum - k;
            if(m.find(tar) != m.end()){
                count += m[tar];
            }
            m[prefixSum]++;
        }
        return count;
    }
};