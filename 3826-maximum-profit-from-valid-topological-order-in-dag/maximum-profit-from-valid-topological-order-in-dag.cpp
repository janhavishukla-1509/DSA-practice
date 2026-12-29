class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for(const auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }
        int totalMasks = 1 << n;
        vector<int> dp(totalMasks, -1);
        dp[0] = 0;
        for(int mask = 0; mask < totalMasks; mask++){
            if(dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask) + 1;
            for(int i = 0; i < n; i++){
                if(mask & (1 << i)) continue;
                if((mask & prereq[i]) == prereq[i]){
                    int nextMask = mask | (1 << i);
                    int candidate = dp[mask] + score[i] * pos;
                    if(candidate > dp[nextMask]){
                        dp[nextMask] = candidate;
                    }
                }
            }
        }
        return dp[totalMasks - 1];
    }
};