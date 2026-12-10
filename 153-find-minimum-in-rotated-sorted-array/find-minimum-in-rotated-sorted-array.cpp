class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int st = 0; int end = n - 1;
        int minEle = INT_MAX;
        while(st <= end){
            int mid = st + (end - st) / 2;
            minEle = min(minEle, nums[mid]);
            if(nums[st] <= nums[mid]) //left sorted
            {
                if(minEle > nums[st])
                minEle = nums[st];
                st = mid + 1;
            }
            else{
                minEle = min(minEle, nums[mid]);
                end = mid - 1;
            }
        }
        return minEle;
    }
};