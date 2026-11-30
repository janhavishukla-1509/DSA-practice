class Solution {
public:
//memoization
    // int helper(int n, vector<int> &dp){
    //     if(n <= 2) return n;
    //     if(dp[n] != -1){
    //         return dp[n]; 
    //     }
    //     return dp[n] = helper(n - 1, dp) + helper(n - 2, dp);
    // }
    // int climbStairs(int n) {
    //     vector<int> dp(n + 1, -1);
    //     return helper(n, dp);
    // }

    //tabulation
    //vector<int> dp(n + 1);
    //dp[1] = 1; dp[2] = 2;
    //for(int i = 0; i <= n; i++){
    //  dp[i] = dp[i - 1] + dp[i - 2]
    //}
    //return dp[n]

    //tabulation memory optimization
    int climbStairs(int n){
        if(n <= 2) return n;
        int prev2 = 1; //n = 1
        int prev1 = 2; //n = 2
        int result = prev1;
        for(int i = 3; i <= n; i++){
            result = prev1 + prev2;
            prev2 = prev1;
            prev1 = result;
        }
        return result;
    }
    
};