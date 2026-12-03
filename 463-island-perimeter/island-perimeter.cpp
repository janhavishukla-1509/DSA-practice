class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& vis, int& per) {
        int n = grid.size();
        int m = grid[0].size();
        if (i < 0 || j < 0 || i >= n || j >= m || grid[i][j] == 0) {
            per++;
            return;
        }
        if(vis[i][j]) return;
        vis[i][j] = true;
        dfs(i + 1, j, grid, vis, per);
        dfs(i - 1, j, grid, vis, per);
        dfs(i, j + 1, grid, vis, per);
        dfs(i, j - 1, grid, vis, per);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int per = 0;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !vis[i][j]) {
                    dfs(i, j, grid, vis, per);
                }
            }
        }
        return per;
    }
};