class Solution {
public:
    int getPaths(int i, int j, int m, int n,  vector<vector<int>> &path){
        if(i >= m || j >= n) return 0;
        if(i == m - 1 && j == n - 1) return 1;
        if(path[i][j] != -1) return path[i][j];
        return path[i][j] = getPaths(i + 1, j, m, n, path) + getPaths(i, j + 1, m, n, path);

    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> paths(m, vector<int>(n, -1));
        return getPaths(0, 0, m, n, paths);
    }
};