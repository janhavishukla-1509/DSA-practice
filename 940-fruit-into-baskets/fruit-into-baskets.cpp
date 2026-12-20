class Solution {
public:
    int totalFruit(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = 0;
        int maxLen = 0;
        unordered_map<int, int> m;
        while(r < n){
            m[nums[r]]++;
            while(m.size() > 2){
                m[nums[l]]--;
                if(m[nums[l]] == 0){
                    m.erase(nums[l]);
                }
                l++;
            }
            maxLen = max(maxLen, r - l + 1);
            r++;
        }
        return maxLen;
    }
};