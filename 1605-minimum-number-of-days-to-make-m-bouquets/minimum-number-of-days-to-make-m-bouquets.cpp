class Solution {
public:
    bool canMake(const vector<int>& nums, int m, int k, int days){
        int bouq = 0;
        int adj = 0;
        for(int flower : nums){
            if(flower <= days){
                adj++;
                if(adj == k){
                    bouq++;
                    adj = 0;
                    if(bouq >= m) return true;
                }
            }
            else{
                adj = 0;
            }
        }
        return bouq >= m;
    }
    int minDays(vector<int>& nums, int m, int k) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(canMake(nums, m, k, mid)){
                ans = mid;
                high = mid - 1;
            }
            else{ 
                low = mid + 1;
            }
        }
        return ans;
    }
};