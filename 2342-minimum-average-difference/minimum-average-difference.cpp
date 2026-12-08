class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long minAvg = LLONG_MAX;
        long long totalSum = 0;
        for(int x : nums){
            totalSum += x;
        }
        long long leftSum = 0;
        int ans = 0;
        for(int i = 0; i < n; i++){
            int n1 = i + 1;
            int n2 = n - i - 1;
            //calculate sum1 and sum2
            leftSum += nums[i];
            long long rightSum = totalSum - leftSum;
            long long leftAvg = leftSum / n1;
            long long rightAvg = (n2 == 0) ? 0 : rightSum / n2;
            long long currAvg = llabs(leftAvg - rightAvg);
            if(currAvg < minAvg){
                minAvg = currAvg;
                ans = i;
            }
        }
        return ans;
    }
};