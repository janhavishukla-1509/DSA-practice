class Solution {
public:
    bool canShip(const vector<int> &nums, int days, int cap){
        int dayReq = 1;
        int currWt = 0;
        for(int w : nums){
            if(currWt + w > cap){
                dayReq++;
                currWt = 0;
            }
            currWt += w;
        }
        return dayReq <= days;
    }
    int shipWithinDays(vector<int>& nums, int days) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        while(low < high){
            int mid = low + (high - low) / 2;
            if(canShip(nums, days, mid)){
                high = mid;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};