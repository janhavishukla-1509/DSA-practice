class Solution {
public:
    int getPath(int i, int j, int n, int m,vector<vector<int>>& grid, vector<vector<int>> &path){
        if(i >= n || j >= m || grid[i][j] == 1) return 0;
        if(i == n - 1 && j == m - 1) return 1;
        if(path[i][j] != -1) return path[i][j];
        return path[i][j] = getPath(i + 1, j, n, m, grid, path) + getPath(i, j + 1, n, m, grid, path);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> path(n, vector<int>(m, -1));
        return getPath(0, 0, n, m, grid, path);
    }
};