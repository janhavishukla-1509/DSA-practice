class Solution {
public:
    int getminSum(vector<vector<int>>& grid, int i, int j, int m, int n, vector<vector<int>> & memo){
        if(i >= m || j >= n) return 1e9;
        if(i == m - 1 && j == n - 1) return grid[i][j];
        if(memo[i][j] != -1) return memo[i][j];
        int sum = min(getminSum(grid, i + 1, j, m, n, memo), getminSum(grid, i, j + 1, m, n, memo));
        return memo[i][j] = grid[i][j] + sum;
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> memo(m, vector<int>(n, -1));
        return getminSum(grid, 0, 0, m, n, memo);
    }
};